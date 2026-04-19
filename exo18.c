/*VARIABLES:
    a:entiers
    b:entiers
    r:entiers
  DEBUT
    AFFICHER("Entrez la valeur de a: ")
    LIRE(a)
    AFFICHER("Entrez la valeur de b: ")
    LIRE(b)
    r<-amodb
    TANTQUE(r!=0)
      a<-b
      b<-r
      r<-amodb
    FINTANTQUE
    AFFICHER b
  FIN*/
#include<stdio.h>
#include<math.h>
int main()
{
  int a,b,r;
  printf("Entrez la valeur de a:\n");
  scanf("%d",&a);
  printf("Entrez la valeur de b:\n");
  scanf("%d",&b);
  r=a%b;
  while(r!=0)
  {
    a=b;
    b=r;
    r=a%b;
  }
  printf("pgcd=%d",b);
  return(0);
}
    
  
