/*VARIABLES:
    n:entiers
    i:entiers
    somme:reel
  DEBUT
    AFFICHER("Entrez la valeur de n: ")
    LIRE(n)
    somme<-0
    POUR(i<-1,i<=n,i<-i+1)
      somme<-somme+(1/i)
    FINPOUR
    AFFICHER somme
  FIN*/
#include<stdio.h>
int main()
{
  float somme,i,n;
  printf("Entrez la valeur de n: ");
  scanf("%f",&n);
  somme=1;
  for(i=2;i<=n;i+=1)
  {
    somme=somme+(1/i);
    }
    printf("somme=%f\n",somme);
    return(0);
}
    
