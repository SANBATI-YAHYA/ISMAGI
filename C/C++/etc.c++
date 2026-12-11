#include <iostream>
#include <string>
using namespace std;

int main() {
    float note[4];
    float somme = 0, moyenne;
    string mention;

    for (int i = 0; i < 4; i++) {
        do {
            cout << "Entrez la note " << i + 1 << " (entre 0 et 20) : ";
            cin >> note[i];

            if (note[i] < 0 || note[i] > 20)
                cout << "Erreur : la note doit etre entre 0 et 20 !" << endl;

        } while (note[i] < 0 || note[i] > 20);

        somme += note[i];
    }

    moyenne = somme / 4;

    if (moyenne >= 16)
        mention = "Tres bien";
    else if (moyenne >= 14)
        mention = "Bien";
    else if (moyenne >= 12)
        mention = "Assez bien";
    else if (moyenne >= 10)
        mention = "Passable";
    else
        mention = "Insuffisant (Ajourne)";

    cout << "\n--- Resultat ---" << endl;
    cout << "Moyenne : " << moyenne << endl;
    cout << "Mention : " << mention << endl;

    return 0;
}