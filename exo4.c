/*VARIABLES:
    x:reel
    y:reel
    somme:reel
    moyenne:reel
  DEBUT
    AFFICHER("Entrez la valeur de x:")
    LIRE(x)
    AFFICHER("Entrez la valeur de y")
    LIRE(y)
    somme<-x+y
    AFFICHER somme
    moyenne<-somme/2
    AFFICHER moyenne
  FIN*/
#include<stdio.h>
int main()
{
  float x,y,somme,moyenne;
  printf("Entrez la valeur de x: ");
  scanf("%f",&x);
  printf("Entrez la valeur de y: ");
  scanf("%f",&y);
  somme=x+y;
  printf("Somme=%f\n",somme);
  moyenne=somme/2;
  printf("Moyenne=%f\n",moyenne);
  return(0);
}

