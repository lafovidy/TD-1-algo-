/*VARIABLES:
    a:reel
    b:reel
    c:reel
    t:reel
  DEBUT
    AFFICHER("Entrez la valeur de a")
    LIRE(a)
    AFFICHER("Entrez la valeur de b")
    LIRE(b)
    AFFICHER("Entrez la valeur de c")
    LIRE(c)
    t<-a
    a<-b
    b<-c
    c<-t
  FIN*/
#include<stdio.h>
int main()
{
  float a,b,c,t;
  printf("Entrez la valeur de a: ");
  scanf("%f",&a);
  printf("Entrez la valeur de b: ");
  scanf("%f",&b);
  printf("Entrez la valeur de c: ");
  scanf("%f",&c);
  t=a;
  a=b;
  b=c;
  c=t;
  printf("a=%f ",a);
  printf("b=%f ",b);
  printf("c=%f ",c);
  return(0);
}
  
