/*VARIABLES:
    n:entiers
    i:entiers
  DEBUT
    AFFICHER("Entrez la valeur de n: ")
    LIRE(n)
    POUR(i<-1,i<=n,i<-i+2)
      AFFICHER i
    FINPOUR
  FIN*/
#include<stdio.h>
int main()
{
  int n,i;
  printf("Entrez la valeur de n: ");
  scanf("%d",&n);
  for(i=1;i<=n;i+=2)
  {
    printf("%d",i);
    }
    return(0);
}
  
      
