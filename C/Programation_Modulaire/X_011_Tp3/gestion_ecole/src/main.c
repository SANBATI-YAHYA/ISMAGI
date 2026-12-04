#include "etudiant.h"

int main(void)
{
    Etudiant etudiants[] = {
        {101, "Sara", {17.0, 15.5, 16.0, 18.0}},
        {102, "Youssef", {11.0, 12.5, 10.0, 13.0}}
    };

    afficher_etudiant(&etudiants[0]);
    afficher_etudiant(&etudiants[1]);

    return 0;
}
