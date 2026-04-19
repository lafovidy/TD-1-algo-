/*VARIABLES:
    a:reel
    b:reel
    c:reel
    d:reel
    x1:reel
    x2:reel
    i:reel
    f:reel
    z:reel
    x:reel
  DEBUT
    AFFICHER("Entrez la valeur de a: ")
    LIRE(a)
    AFFICHER("Entrez la valeur de b: ")
    LIRE(b)
    AFFICHER("Entrez la valeur de c: ")
    LIRE(c)
    d<-b*b-4*a*c
    SI(a=0ETb=0)ALORS
      AFFICHER("Il n'y a pas de x a trouvé")
    SINON
      SI(a=0ETb!=0)ALORS
        x<-c/b
      FINSI
      SINON
        SI(d>0)ALORS
          x1<-(-b-sqrt(d))/(2*a)
          x2<-(-b+sqrt(d))/(2*a)
          AFFICHER x1
          AFFICHER x2
        SINON
          SI(d=0)ALORS
            x<-(-b)/(2*a)
            AFFICHER x
          SINON
            SI(d<0)ALORS
              d<-(-d)
              f<-(-b)/(2*a)
              z<-(-sqrt(d))/(2*a)
              AFFICHER("x1<-f+zi")
              AFFICHER("x2<-f-zi")
            FINSI
          FINSI
        FINSI
    FINSI*/
#include<stdio.h>
#include<math.h>
int main()
{
  float a,b,c,d,x1,x2,i,f,z,x;
  printf("Entrez la valeur de a: ");
  scanf("%f",&a);
  printf("Entrez la valeur de b: ");
  scanf("%f",&b);
  printf("Entrez la valeur de c: ");
  scanf("%f",&c);
  d=b*b-4*a*c;
  if(a==0&&b==0)
  {
    printf("il n'y a pas de x a trouvé\n");
  }
  else if(a==0&&b!=0)
  {
    x=-c/b;
    printf("x=%f\n",x);
  }
  else if(d>0)
  {
      x1=(-b+sqrt(d))/(2*a);
      x2=(-b-sqrt(d))/(2*a);
      printf("x1=%f\n",x1);
      printf("x2=%f\n ",x2);
  }
  else if(d==0)
  {
      x1=(-b)/(2*a);
      printf("x=%f\n",x1);
   }
   else
    {
      d=-d;
      f=-b/(2*a);
      z=sqrt(d)/(2*a);
      printf("x1=%f+%fi\n",f,z);
      printf("x2=%f-%fi\n",f,z);
    }
    return(0);
  }
