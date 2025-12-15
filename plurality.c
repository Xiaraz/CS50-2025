#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>

// Définie le nombre MAX de candidat
#define MAX 9

// Creation du la structure Candidat, avec 2 variable;
typedef struct
{
    char* name;
    int votes;
}candidat;

// Création du tableau Array
candidat candidats[MAX];

// Définie l'entier pour compter le nombre de candidat
int candidat_nb;

// Appel des prototype de fonction ( plus bas )
bool vote(char* name);
void print_winner(void);

int main (int argc, char *argv[])
{
     // Check s'il y a asser d'argument
    if (argc < 2)
    {
        printf("Usage: plurality [candidate ...]\n");
        return 1;
    }

    candidat_nb = argc - 1;
    if (candidat_nb > MAX)
    {
        printf("Le nombre maximum de candidat est : %i\n", MAX);
        return 2;
    }
    // on initialise les nom dans le tableau array on fait i+1 car, [0] = le nom du programme en C
    for (int i = 0; i < candidat_nb; i++)
    {
        candidats[i].name = argv[i + 1];
        candidats[i].votes = 0;
    }
    
    int vote_nb; 
    printf("Nombre de votant: ");
    scanf("%d", &vote_nb);
    
    for (int j = 0; j < vote_nb; j++)
    {
        char buffer[100];
        printf("Vote: ");
        scanf("%s", buffer);

    if (!vote(buffer))
        {
         printf("Invalid vote.\n");
        }
    }
    // On affiche le gagnent
    print_winner();
}

// Update vote totals given a new vote
bool vote(char* name)
{
    // TODO
    // Chercher name dans le tableau candidates
         for (int h = 0; h < candidat_nb; h++)
    {
        if (strcmp(candidats[h].name, name) == 0)
        {// Si trouvé : incrémenter votes, return true
            candidats[h].votes++;
            return true;
        }
        
    }
     // Si pas trouvé : return false
     return false;
}

// Print the winner (or winners) of the election
void print_winner(void)
{
    // TODO
    // il faut chercker dans tous le tableau qui a le plus grand score
    int max_vote = 0;
for (int k = 0; k < candidat_nb; k++)
{
    if (candidats[k].votes > max_vote)
    {
       max_vote = candidats[k].votes;
    }
}

for (int l = 0; l < candidat_nb; l++)
{
    if (candidats[l].votes == max_vote)
    {
        printf("%s\n", candidats[l].name);
    }
}

}