#include <stdio.h>
#include <stdlib.h>        

int main(void) {

   int l, lmax, k;
   char nom[31], c;
   FILE *dades;
   
   
   printf("fitxer de dades ? (maxim 30 caracters) \n");
   scanf("%s", nom);

   dades = fopen(nom, "r");
   if (dades == NULL) { 
      printf("no s'obre el fitxer %s \n", nom); 
      exit(1);
   }   
   k = 1;                  
   l = 0;                  
   lmax = 0;               
   
   c = getc(dades);        

   while (c != EOF) {      
      if (c != '\n') {     
         l = l+1;          
      } else {             
         printf("seguiment: linia k = %d longitud l = %d \n", k, l);
         if (l > lmax) 
            lmax = l;
         l = 0;
         k = k+1;
      }   
      c = getc(dades);     
   }
   fclose(dades); 

   printf("longitud maxima: lmax = %d \n", lmax);
   return 0;
} 
