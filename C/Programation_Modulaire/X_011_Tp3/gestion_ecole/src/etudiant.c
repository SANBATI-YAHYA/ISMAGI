#include <stdio.h>

#include "etudiant.h"
#include "stats.h"

void afficher_etudiant(const Etudiant *e)
{
    double moyenne;
    int i;

    if (e == 0) {
        return;
    }

    printf("Etudiant : %s (ID : %d)\n", e->nom, e->id);
    printf("Notes :");
    for (i = 0; i < NB_NOTES_MAX; i++) {
        printf(" %.2f", e->notes[i]);
    }

    moyenne = calculer_moyenne(e->notes, NB_NOTES_MAX);
    printf("\nMoyenne : %.2f/20\n", moyenne);
    printf("Mention : %s\n\n", determiner_mention(moyenne));
}
