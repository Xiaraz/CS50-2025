#include <stdio.h>
#include <ctype.h>
#include <string.h>
#include <math.h>

int main(void)
{
    // Demander le texte à l'utilisateur
    char texte[1000];
    printf("Text: ");
    fgets(texte, 1000, stdin); 
    
    // TODO: Compter le nombre de lettres
    int lettres = 0;
    for (int l = 0; l < strlen(texte); l++)
    {
        if(isalpha (texte[l]))
        {
         lettres++;
        }
    }
    //printf("DEBUG: Nombre de lettres = %d\n", lettres);

    // TODO: Compter le nombre de mots
    int mots = 0;
    for (int m = 0; m < strlen(texte); m++)
    {
        if (isalpha (texte[m]))
        {
           if (m == 0 || !isalpha(texte[m-1])) // !isalpha veut dire que ce n'est pas une lettre
            {
             mots++;
            }
        }
        
    }
    //printf("DEBUG: Nombre de mots = %d\n", mots);
    
    // TODO: Compter le nombre de phrases
    // Le plus simple est de compter la ponctuation (.!?) et pas autre chose
    int phrases = 0;
    for (int p = 0; p < strlen(texte); p++)
    {
        if(texte[p] == '.' || texte[p] == '!' || texte[p] == '?')
        {
         phrases++;
        }
    }
    //printf("DEBUG: Nombre de phrase = %d\n", phrases);

    // TODO: Calculer l'indice Coleman-Liau
    // L = nombre moyen de lettres pour 100 mots
    float L = (float)lettres/mots * 100; // (float)lettres pour convetir lettres qui est un Int en Float
    //printf ("DEBUG: L= %f\n", L);

    // S = nombre moyen de phrases pour 100 mots
    float S = (float)phrases/mots * 100;
    //printf("DEBUG: S= %f\n", S);

    float index = 0.0588 * L - 0.296 * S - 15.8;
    //printf("DEBUG: index = %f\n", index);

    // on ajoute math.h pour utiliser round() pour arrondir et le faire devenir un entier est plus un décimale
    int grade = round(index);
    if (grade < 1)
    {
        printf("before Grade 1\n");
    }
    else if (grade >= 16)
    {
        printf("Grade 16+\n");
    }
    else
    {
        printf("Grade %d\n", grade);
    }
    return 0;
}