/*VARIABLES:
    a:entiers
    b:entiers
  DEBUT:
    AFFICHER("Entrez la valeur de a")
    LIRE(a)
    AFFICHER("Entrez la valeur de b")
    LIRE(b)
    SI((a<0ETb<0)OU(a>0ETb>0))ALORS
      AFFICHER("le produit est positif")
    SINON
      AFFICHER("le produit est négatif")
    FINSI
  FIN */  
  #include<stdio.h>
  int main()
  {
    float a,b;
    printf("Entrez la valeur de a: ");
    scanf("%f",&a);
    printf("Entrez la valeur de b: ");
    scanf("%f",&b);
    if((a<0&&b<0)||(a>0&&b>0))
    {
      printf("le produit est positif");
      }
    else
    {
      printf("le produit est négatif");
      }
    return(0);
  }
      
  
    
