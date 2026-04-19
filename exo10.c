/*VARIABLES:
    n:entiers
    i:entiers
  DEBUT
    AFFICHER("Entrez la valeur de n: ")
    LIRE(n)
    POUR(i<-1,i<=n,i<-i+1)
      SI(n modi=0)ALORS
        AFFICHER i
      FINSI
    FINPOUR
  FIN*/
#include<stdio.h> 
#include<math.h>
int main()
{
  int n,i;
  printf("Entrez la valeur de n: ");
  scanf("%d",&n);
  for(i=1;i<=n;i=i+1)
  {
      if(n%i==0)
      {
        printf("%d\n",i);
        }
  }
  return(0);
}
    
        


  
