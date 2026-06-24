#include <stdio.h>
#include <stdlib.h>
int premier(int n)
{
	int i;
	  if (n <= 1) return 0;
	  if (n <= 3) return 1;
	  if (n % 2== 0 || n % 3 == 0) return 0;
	  
	  for (i = 5; i*i <= n; i += 6)
	    {
	      if (n % i == 0 || n % (i+2) == 0)
	      return 0;
	    }
	    return 1;
}
int main () 
{
	int compteur=0;
	int nombre=2;
	FILE *fichier = fopen("fichier.txt","a");
	if (fichier == NULL){
	  printf("Erreur ouverture fichier\n");
	  return 1;
	}
	fprintf (fichier,"Les 50 premiers nombres premiers, sur les positions de numéro divisible par 3, sont:\n");

	while (compteur < 50) {
		if(premier(nombre)){
		  compteur++;
		  
		      if (compteur % 3 == 0){
		          fprintf(fichier,"%d\n",nombre);
		        }
		}
		nombre++;
	}
	fclose(fichier);
	printf("Résultat sauvegardé dans 'fichier.txt'\n");
	return 0;
}
