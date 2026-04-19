/*VARIABLES:
    n:entiers
    i:entiers
    f:entiers
    s:reel
  DEBUT
    AFFICHER("Entrez la valeur de n: ")
    LIRE(n)
    f<-1
    s<-0
    POUR(i<-1,i<=n,i=i+1)
      f<-f*i
      s<s+(1/f)
    FINPOUR
    AFFICHER s
  FIN*/
#include<stdio.h>
int main()
{
  float s,n,i,f;
  printf("Entrez la valeur de n: ");
  scanf("%f",&n);
  f=1;
  s=1;
  for(i=2;i<=n;i++)
  {
    f=f*i;
    s=s+(1/f);
    }
    printf("s=%f\n",s);
    return(0);
}
