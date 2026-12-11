# Projet C++ : Systeme de caisse d'un supermarche

## Presentation de l'exercice

Ce programme simule une caisse de supermarche. Le caissier choisit les produits et les quantites, indique si le client possede une carte de fidelite, puis le programme calcule les remises, la TVA, le total a payer et la monnaie a rendre. Les prix sont affiches en dirhams (DH).

## Travail demande

- Utiliser la programmation orientee objet en C++.
- Creer exactement trois classes : `Produit`, `Client` et `Caisse`.
- Utiliser des attributs prives, des methodes publiques et des constructeurs.
- Afficher un menu de produits et permettre plusieurs achats.
- Calculer le sous-total brut, les remises, le net HT, la TVA et le total.
- Demander le paiement et un complement si le montant verse est insuffisant.
- Afficher un ticket avec le nom du client et le detail des calculs.

## Classes du programme

| Classe | Attributs | Role |
|---|---|---|
| `Produit` | `nom`, `prix`, `quantite` | Represente un produit. `calculerTotal()` retourne `prix * quantite`. |
| `Client` | `nom`, `carteFidelite` | Contient le nom du client et indique s'il a une carte de fidelite. |
| `Caisse` | Aucun | Calcule les totaux, les remises, la TVA et la monnaie, et affiche le ticket. |

## Schema des classes

```text
+--------------------------------+       +--------------------------------+
|            Produit             |       |             Client             |
+--------------------------------+       +--------------------------------+
| - nom : string                 |       | - nom : string                 |
| - prix : double                |       | - carteFidelite : bool         |
| - quantite : int               |       +--------------------------------+
+--------------------------------+       | + Client(nom, carte)           |
| + Produit(nom, prix)           |       | + getNom()                     |
| + getNom()                     |       | + possedeCarteFidelite()       |
| + getPrix()                    |       +---------------+----------------+
| + getQuantite()                |                       |
| + ajouterQuantite(quantite)    |                       |
| + calculerTotal()              |                       |
+---------------+----------------+                       |
                |                                         |
                | produits achetes                        | informations client
                +----------------------+------------------+
                                       v
                         +------------------------------+
                         |            Caisse            |
                         +------------------------------+
                         | + calculerSousTotal(...)     |
                         | + calculerNombreArticles(...)|
                         | + calculerRemiseVolume(...)  |
                         | + calculerRemiseFidelite(...)|
                         | + calculerTVA(...)           |
                         | + calculerTotalAPayer(...)   |
                         | + calculerMonnaie(...)       |
                         | + afficherTicket(...)        |
                         +------------------------------+
```

La caisse utilise les produits achetes et les informations du client pour etablir le ticket.

## Regles de calcul

- Remise volume : `sous-total brut * 10 %`
- Net apres remise volume : `sous-total brut - remise volume`
- Remise fidelite : `net apres remise volume * 5 %`, uniquement si le client a une carte
- Net HT : `net apres remise volume - remise fidelite`
- TVA : `net HT * 20 %`
- Total a payer : `net HT + TVA`
- Monnaie : `montant total verse - total a payer`

Tous les montants du programme sont exprimes en **DH**.

## Compiler et lancer

Depuis PowerShell, dans le dossier du projet :

```powershell
g++ -std=c++11 main.cpp -o supermarche.exe
.\supermarche.exe
```
