#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <ctype.h>
#include <time.h>
#include <stdlib.h>
#include "functions.h"

int main()
{
    char start;
    bool play = true;
    int round = 0;
    char stone[] = "Pierre";
    char paper[] = "Papier";
    char scissors[] = "Ciseaux";
    char P1[9];
    char P2[] = "Ordinateur";
    char P1Value;
    char P2Value[8];
    int P1Score = 0;
    int P2Score = 0;
    char *valueArray[] = {"Pierre", "Papier", "Ciseaux"};
    char *nullCheck = NULL;

    // Start the game
    srand(time(NULL));
    printf("Voulez-vous lancer une partie ? Oui(y)/Non(n) : ");
    scanf("%1c", &start);
    if ((start != 89) && (start != 121))
    {
        return 0;
    }
    clearStdin();

    // User choose a name
    do
    {
        printf("Choisir votre nom (1 charactère minimum et pas d'espace en 1er) : ");
        nullCheck = fgets(P1, sizeof(P1), stdin); // \0 is included
        if (P1[strlen(P1) - 1] != '\n')
        {
            clearStdin();
        }
    } while ((P1[0] == '\n') || (P1[0] == ' ') || (nullCheck == NULL));

    if (P1[strlen(P1) - 1] != '\n')
    {
        clearStdin();
    }
    else
    {
        P1[strlen(P1) - 1] = '\0';
    }

    // The core of the game
    while (play)
    {
        round++;
        printf("Choisir q pour quitter à tout moment\n");
        printf("Début de la manche %d\n", round);
        printf("Score : %s - %d | %s - %d\n", P1, P1Score, P2, P2Score);
        printf("Pierre (r), Papier (p) ou Ciseaux (s) : ");
        scanf("%1c", &P1Value);
        if ((P1Value == 81) || (P1Value == 113))
        {
            return 0;
        }
        else if ((P1Value != 80) && (P1Value != 82) && (P1Value != 83) && (P1Value != 112) && (P1Value != 114) && (P1Value != 115))
        {
            printf("Manche annulé à cause d'une mauvaise valeur rentré\n");
            round--;
            clearStdin();
            continue;
        }
        clearStdin();
        strcpy(P2Value, valueArray[rand() % 3]);
        printf("%s - %s | %s - %s\n", P1, valueChange(P1Value), P2, P2Value);
        // Compare values

        if ((strcmp(P2Value, "Pierre") == 0 && (P1Value == 80 || P1Value == 112)) || ((strcmp(P2Value, "Papier") == 0 && (P1Value == 83 || P1Value == 115))) || ((strcmp(P2Value, "Ciseaux") == 0 && (P1Value == 82 || P1Value == 114))))
        {
            printf("Victoire de %s !\n", P1);
            printf("\n");
            P1Score++;
        }
        else if ((strcmp(P2Value, "Pierre") == 0 && (P1Value == 82 || P1Value == 114)) || (strcmp(P2Value, "Papier") == 0 && (P1Value == 80 || P1Value == 112)) || (strcmp(P2Value, "Ciseaux") == 0 && (P1Value == 83 || P1Value == 115)))
        {
            printf("Match nul !\n");
            printf("\n");
        }
        else
        {
            printf("Victoire de l'%s !\n", P2);
            printf("\n");
            P2Score++;
        }
        printf("Continuer ? Oui(y)/Non(n) : ");
        scanf("%1c", &start);
        if ((start != 89) && (start != 121))
        {
            printf("Fin de la partie !\n");
            if (P1Score > P2Score)
            {
                printf("Victoire de %s avec un score de %d contre %d pour l'%s !\n", P1, P1Score, P2Score, P2);
            }
            else if (P2Score > P1Score)
            {
                printf("Victoire de l'%s avec un score de %d contre %d pour %s !\n", P2, P2Score, P1Score, P1);
            }
            else
            {
                printf("Égalité parfaite avec un score de %d pour %s et l'%s !\n", P1Value, P1, P2);
            }
            return 0;
        }
        clearStdin();
    }

    return 0;
}