
  /*VARIABLES
      n:reel
    DEBUT:
      AFFICHER("Entrez un nombre n")
      LIRE(n)
      SI(n>0)ALORS
        AFFICHER("POSITIF")
      SINON
       SI(n=0) ALORS
         AFFICHER("NULLE")
       SINON
        AFFICHER("NÉGATIF")
       FINSI
      FINSI
  FIN */
  #include<stdio.h>
  int main()
  {
    float n;
    printf("entrez la valeur de n: ");
    scanf("%f",&n);
    if(n<0)
    {
      printf("Négatif\n");
    }
    else if(n=0)
    {
      printf("nulle");
      }
    else
    {
      printf("positif");
      }
      return(0);
  }
