/*VARIABLES:
    n:entiers
    i:entiers
    compteurs:entiers
    d:entiers
  DEBUT
   AFFICHER("Entrez la valeur de n: ")
   LIRE(n)
   d<-sqrt(n)
   compteurs<-0
   POUR(i<-1,i<=d,i=i+1)
    SI(nmodi=0)ALORS
      compteurs<-compteurs+1
    FINSI
    SI(compteurs>2)ALORS
      AFFICHER("n est non premiers")
    SINON
      AFFICHER("n est premiers")
    FINSI
  FINPOUR
  FIN*/
#include<stdio.h>
#include<math.h>
int main()
{
  int n,i,compteurs,d;
  printf("Entrez la valeur de n: ");
  scanf("%d",&n);
  d=sqrt(n);
  compteurs=0;
  for(i=1;i<=d;i=i+1)
  {
    if(n%i==0)
    {
      compteurs=compteurs+1;
      }
  }
    if(compteurs>2)
    {
      printf("n est non premiers\n");
      }
    else
    {
      printf("n est premiers\n");
      }
  return(0);
}
