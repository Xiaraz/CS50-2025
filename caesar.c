#include <stdio.h>
#include <ctype.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main (int argc, char *argv[])
{
    int cle;
         if (argc != 2)
    {
    printf("Usage: ./caesar key\n");
     return 1;
    }
    else
    {
            for (int a = 0; a < strlen(argv[1]); a++)
            {
                if (!isdigit(argv[1][a]))
                {
                      printf("Usage: ./caesar key\n");
                      return 1;
                }
                else
                 {
                    cle = atoi(argv[1]); //atoi pour ASCII to Integrer Convertie les lettre en Chiffres
                 }
            }
    }

 
char cyrpt[1000];
char texte[1000];
printf("Rentre le message a crypter: ");
fgets (texte, 1000, stdin);

for (int i = 0; i < strlen(texte); i++)
{
    if (isalpha(texte [i])) // on cherche a savoir si c'est une lettre
    {
        //Ce que l'on veux faire ici et de décale de x nombre en fonction de la cle entrer par l'utilisateur
        //il faut dont utiliser un modulo x%26 car il y a 26 lettre de l'alphabet pour boucler si besoin
        // PROTOCODE : prendre lettre, transformer en chiffre décaler de x, puis réafficher lettre
        if (isupper(texte[i])) // on cherche a savoir si c'est une MAJUSCULE
        {
            //la on prend la lettre du texte que l'on soustraite a la lettre A pour avoir la position dans l'aphabet de la lettre
            int position = texte[i] - 'A';
            int nouvellepos = (position + cle) % 26; // la on décale la position
            cyrpt[i] =  nouvellepos + 'A';// ici on retransforme en lettre 
        }
         else // si ce n'est pas une majuscule donc forcément une minuscule
         {
            int position = texte[i] - 'a';
            int nouvellepos = (position + cle) % 26;
            cyrpt[i] = nouvellepos + 'a';
         }
        
    }
    else
    {
        cyrpt[i] = texte[i];
    }
}
cyrpt[strlen(texte)] = '\0';
printf("Ciphertext: %s", cyrpt); //%s pour afficher une string et %c pour afficher 1 seul caratére

return 0;
}