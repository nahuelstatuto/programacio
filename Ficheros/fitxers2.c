#include <stdio.h>
#include <stdlib.h>

double horner(int, double *, double);     

int main(void) {

   int n, i, m;
   double *c, a, b, h, x, px, xmax, xmin, pmax, pmin;
   char file[31];       
   FILE *pf;            
  
  
   
   printf("input file = ? (maxim 30 caracters) \n");
   scanf("%s", file);
   pf = fopen(file, "r");                    
   if (pf == NULL) { 
      printf("problemes per a obrir el fitxer %s \n", file); 
      exit(1);
   }


   
   fscanf(pf, "%d", &n);
   c = (double *)malloc( (n+1)*sizeof(double));
   if (c == NULL) {
      printf("problemes en la memoria del vector c \n");
      exit(1);
   }
   for (i=0; i<=n; i++)
      fscanf(pf, "%le", &c[i]);
   fscanf(pf, "%le %le %d", &a, &b, &m);
   
   fclose(pf);                               


   
   printf("output file = ? (maxim 30 caracters) \n");
   scanf("%s", file);
   pf = fopen(file, "w");                    
   if (pf == NULL) { 
      printf("problemes per a obrir el fitxer %s \n", file); 
      exit(2);
   }
  

   

   
   px = horner(n, c, a);
   fprintf(pf, "%+.10le %+.10le \n", a, px);
   
   xmax = a;
   pmax = px;
   xmin = a;
   pmin = px;
   h = (b-a)/m;

   
   for (i=1; i<=m; i++) {
      x = a+i*h;   
      px = horner(n, c, x);
      
      fprintf(pf, "%+.10le %+.10le \n", x, px);
      
      if (px > pmax) {
         xmax = x;
         pmax = px;
      }
      else if (px < pmin) {
         xmin = x;
         pmin = px;
      }
   }
   
   fclose(pf);
   printf("xmax = %+.10le pmax = %+.10le \n", xmax, pmax);
   printf("xmin = %+.10le pmin = %+.10le \n", xmin, pmin);
   free(c);
   return 0;
} 

double horner(int n, double *c, double x) {

   int i;
   double p;

   p = c[n];
   for (i=n-1; i>=0; i=i-1)
      p = c[i]+x*p;

   return p;
}