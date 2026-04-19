/*VARIABLES:
    n:entiers
    i:entiers
    f:entiers
    s:entiers
  DEBUT
    AFFICHER("Entrez la valeur de n: ")
    LIRE(n)
    f<-1
    s<-0
    POUR(i<-1,i<=n,i<-i+1)
      f<-f*i
      s<-s+f
    FINPOUR
    AFFICHER s
  FIN*/
#include<stdio.h>
int main()
{
  int n,i,f,s;
  printf("Entrez la valeur de n: ");
  scanf("%d",&n);
  f=1;
  s=0;
  for(i=1;i<=n;i++)
  {
    f=f*i;
    s=s+f;
    }
    printf("s=%d",s);
  return(0);
}
