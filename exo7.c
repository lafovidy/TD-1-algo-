/*VARIABLES:
    a:reel
    b:reel
    c:reel
    max:reel
  DEBUT
    AFFICHER("Entrez la valeur de a: ")
    LIRE(a)
    AFFICHER("Entrez la valeur de b: ")
    LIRE(b)
    AFFICHER("Entrez la valeur de c: ")
    LIRE(c)
    max<-a
    SI(b>max)ALORS
      max<-b
    SINON
      SI(c>max)ALORS
        max<-c
      FINSI
    FINSI
    AFFICHER max
  FIN*/
#include<stdio.h>
int main()
{
  float a,b,c,max;
  printf("Entrez la valeur de a:\n ");
  scanf("%f",&a);
  printf("Entrez la valeur de b:\n ");
  scanf("%f",&b);
  printf("Entrez la valeur de c:\n ");
  scanf("%f",&c);
  max=a;
  if(b>max)
  {
    max=b;
  }
  else if(c>max)
  {
    max=c;
  }
  printf("max=%f",max);
  return(0);
}
      
  
