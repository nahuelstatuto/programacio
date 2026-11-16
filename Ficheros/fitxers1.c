#include <stdio.h>

int main(void) {

   int n, qu, max;
   float mi;
   FILE *fin, *fout;
   
   fin = fopen("f1.dad", "r");            
   if (fin == NULL) { 
      printf("no s'obre f1.dad \n"); 
      return 1;
   }
   
   qu = 0;
   mi = 0.;
   
   while (fscanf(fin, "%d", &n) != EOF) { 
      
      qu = qu+1;
      mi = mi+n;
      
      if (qu == 1) 
         max = n;
      
      else 
         if (n>max) max = n;
   }

   fout = fopen("f1.res", "w");           
   if (fout == NULL) { 
      printf("no s'obre f1.res \n"); 
      return 1;
   }

   if (qu == 0) 
      fprintf(fout, "no hi havia dades \n");
   
   else {
      mi = mi/qu;
      fprintf(fout," q = %d \n", qu);
      fprintf(fout," maxim = %d \n", max);
      fprintf(fout," mi = %f \n", mi);
   }
   fclose(fin); 
   fclose(fout);
   return 0;
} 
