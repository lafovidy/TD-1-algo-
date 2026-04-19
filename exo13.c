/*VARIABLES:
    n:entiers
    i:entiers
    produit:entiers
  DEBUT
    AFFICHER("Entrez la valeur de n: ")
    LIRE(n)
    produit<-1
    POUR(i<-1,i<=n,i<-i+1)
      produit<-produit*i
    FINPOUR
    AFFICHER produit
  FIN*/
#include<stdio.h>
int main()
{
  int n,i,produit;
  printf("Entrez la valeur de n: ");
  scanf("%d",&n);
  produit=1;
  for(i=1;i<=n;i++)
  {
    produit=produit*i;
    }
  printf("produit=%d\n",produit);
  return(0);
}
