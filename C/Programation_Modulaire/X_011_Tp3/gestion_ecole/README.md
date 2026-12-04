# Gestion academique

Petit programme en C pour enregistrer deux etudiants, afficher leurs notes, calculer leur moyenne et determiner leur mention.

## Architecture du projet

```text
gestion_ecole/
|-- include/
|   |-- etudiant.h   # Constante, structure Etudiant et prototype d'affichage
|   `-- stats.h      # Prototypes des fonctions statistiques
|-- src/
|   |-- etudiant.c   # Affichage d'un etudiant et appel au module stats
|   |-- stats.c      # Calcul de la moyenne et determination de la mention
|   `-- main.c       # Creation des etudiants et lancement des affichages
`-- build/           # Fichiers objets et executable generes par GCC
```

Les fichiers `.h` definissent les interfaces partagees entre les modules. Les fichiers `.c` contiennent les implementations. Les gardes d'inclusion dans les en-tetes empechent leur inclusion multiple.

## Methode de realisation

1. Definir `Etudiant` et `NB_NOTES_MAX` dans `include/etudiant.h`.
2. Declarer les fonctions de moyenne et de mention dans `include/stats.h`.
3. Implementer les calculs dans `src/stats.c`.
4. Implementer l'affichage dans `src/etudiant.c`. Ce module utilise `stats.h` pour calculer et afficher la moyenne et la mention.
5. Creer deux etudiants dans `src/main.c` et appeler `afficher_etudiant` pour chacun.
6. Compiler chaque fichier source separement, puis lier les fichiers objets pour produire l'executable.

## Compilation et execution avec GCC

Ouvrir PowerShell dans le dossier `gestion_ecole`, puis executer :

```powershell
New-Item -ItemType Directory -Force build

gcc -std=c11 -Wall -Wextra -Wpedantic -Iinclude -c src\stats.c -o build\stats.o
gcc -std=c11 -Wall -Wextra -Wpedantic -Iinclude -c src\etudiant.c -o build\etudiant.o
gcc -std=c11 -Wall -Wextra -Wpedantic -Iinclude -c src\main.c -o build\main.o

gcc build\main.o build\etudiant.o build\stats.o -o build\gestion_scolaire.exe
.\build\gestion_scolaire.exe
```

L'option `-c` compile un fichier source sans faire l'edition de liens. L'option `-Iinclude` indique a GCC ou trouver les fichiers d'en-tete. La derniere commande GCC lie les trois fichiers objets. Sous Windows, GCC ajoute l'extension `.exe` a l'executable.

## Mentions

| Moyenne | Mention |
|---|---|
| 16 ou plus | Tres Bien |
| 14 ou plus | Bien |
| 12 ou plus | Assez Bien |
| 10 ou plus | Passable |
| Moins de 10 | Ajourne |
