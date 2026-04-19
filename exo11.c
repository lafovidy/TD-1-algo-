/*VARIABLES:
    n:entiers
    i:entiers
    f:entiers
  DEBUT
    AFFICHER("Entrez la valeur de n: "
    LIRE(n)
    f<-1
    POUR(i<-1,i<n,i++)
      f<-f*i
    FINPOUR
    AFFICHER f
  FIN*/
#include<stdio.h>
int main()
{
  int n,i,f;
  printf("Entrez la valeur de n: ");
  scanf("%d",&n);
  f=1;
  for(i=1;i<=n;i+=1)
  {
    f=f*i;
    }
  printf("%d\n",f);
  return(0);
}
  

