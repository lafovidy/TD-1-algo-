/*VARIABLES:
    n:entiers
    i:entiers
    somme:entiers
  DEBUT
   AFFICHER("Entrez la valeur de n: ")
   LIRE(n)
   somme<-0
   POUR(i<-1,i<=n,i=i+1)
    somme<-somme+i
   FINPOUR
   AFFICHER somme
  FIN*/
#include<stdio.h>
int main()
{
  int n,i,somme;
  printf("Entrez la valeur de n: ");
  scanf("%d",&n);
  somme=0;
  for(i=1;i<=n;i++)
  {
    somme=somme+i;
    }
    printf("somme=%d\n",somme);
  return(0);
}
