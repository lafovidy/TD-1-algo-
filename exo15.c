/*VARIABLES:
    n:entiers
    i:entiers
    somme:entiers
  DEBUT
    AFFICHER("Entrez la valeur de n: ")
    LIRE(n)
    somme<-1
    POUR(i<-1,i<=n,i=i+1)
      somme<-somme+10^i
    FINPOUR
    AFFICHER somme
  FIN*/
#include<stdio.h>
#include<math.h>
int main()
{
  int n,i;
  float somme;
  printf("Entrez la valeur de n: ");
  scanf("%d",&n);
  somme=1;
  for(i=1;i<=n;i++)
  {
    somme=somme+pow(10,i);
    }
    printf("somme=%f\n",somme);
  return(0);
}
