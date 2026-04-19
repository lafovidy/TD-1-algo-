/*VARIABLES:
    a:reel
    b:reel
    c1:reel
    c2:reel
    moyenne:reel
  DEBUT
   AFFICHER("Entrez la note a: ")
   LIRE(a)
   AFFICHER("Entrez son coefficient c1: ")
   LIRE(c1)
   AFFICHER("Entrez la valeur de la note b: ")
   LIRE(b)
   AFFICHER("Entrez son coefficient c2: ")
   LIRE(c2)
   moyenne<-((a*c1)+(b*c2))/(c1+c2)
   AFFICHER moyenne
  FIN*/
#include<stdio.h>
int main()
{
  float a,b,c1,c2;
  printf("Entrez la valeur de la note a:\n ");
  scanf("%f",&a);
  printf("Entrez son coefficient c1:\n ");
  scanf("%f",&c1);
  printf("Entrez la valeur de la note b:\n ");
  scanf("%f",&b);
  printf("Entrez son coefficient c2:\n ");
  scanf("%f",&c1);
  moyenne=((a*c1)+(b*c2))/(c1+c2);
  printf("moyenne=%f\n",moyenne);
  return(0);
}
