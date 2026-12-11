#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

// Represente un produit et la quantite achetee.
class Produit {
private:
    string nom;
    double prix;
    int quantite;

public:
    Produit(string nomProduit, double prixProduit)
        : nom(nomProduit), prix(prixProduit), quantite(0) {}

    string getNom() const {
        return nom;
    }

    double getPrix() const {
        return prix;
    }

    int getQuantite() const {
        return quantite;
    }

    void ajouterQuantite(int nouvelleQuantite) {
        quantite += nouvelleQuantite;
    }

    double calculerTotal() const {
        return prix * quantite;
    }
};

// Contient les informations du client.
class Client {
private:
    string nom;
    bool carteFidelite;

public:
    Client(string nomClient, bool possedeCarte)
        : nom(nomClient), carteFidelite(possedeCarte) {}

    string getNom() const {
        return nom;
    }

    bool possedeCarteFidelite() const {
        return carteFidelite;
    }
};

// Effectue les calculs et affiche le ticket de caisse.
class Caisse {
public:
    double calculerSousTotal(Produit produits[], int nombreProduits) const {
        double sousTotal = 0;
        for (int i = 0; i < nombreProduits; i++) {
            sousTotal += produits[i].calculerTotal();
        }
        return sousTotal;
    }

    int calculerNombreArticles(Produit produits[], int nombreProduits) const {
        int nombreArticles = 0;
        for (int i = 0; i < nombreProduits; i++) {
            nombreArticles += produits[i].getQuantite();
        }
        return nombreArticles;
    }

    double calculerRemiseVolume(double sousTotal) const {
        return sousTotal * 0.10;
    }

    double calculerRemiseFidelite(double netApresVolume, const Client& client) const {
        if (client.possedeCarteFidelite()) {
            return netApresVolume * 0.05;
        }
        return 0;
    }

    double calculerTVA(double netHT) const {
        return netHT * 0.20;
    }

    double calculerTotalAPayer(double netHT) const {
        return netHT + calculerTVA(netHT);
    }

    double calculerMonnaie(double montantVerse, double totalAPayer) const {
        return montantVerse - totalAPayer;
    }

    double afficherTicket(Produit produits[], int nombreProduits, const Client& client) const {
        double sousTotal = calculerSousTotal(produits, nombreProduits);
        double remiseVolume = calculerRemiseVolume(sousTotal);
        double netApresVolume = sousTotal - remiseVolume;
        double remiseFidelite = calculerRemiseFidelite(netApresVolume, client);
        double netHT = netApresVolume - remiseFidelite;
        double tva = calculerTVA(netHT);
        double totalAPayer = calculerTotalAPayer(netHT);

        cout << fixed << setprecision(2);
        cout << "\n========== TICKET DE CAISSE ==========\n";
        cout << "Client : " << client.getNom() << endl;
        cout << "Articles achetes : "
             << calculerNombreArticles(produits, nombreProduits) << endl;
        cout << "--------------------------------------\n";
        for (int i = 0; i < nombreProduits; i++) {
            if (produits[i].getQuantite() > 0) {
                cout << produits[i].getNom() << " x" << produits[i].getQuantite()
                     << " : " << produits[i].calculerTotal() << " DH\n";
            }
        }
        cout << "--------------------------------------\n";
        cout << "Sous-total brut : " << sousTotal << " DH\n";
        cout << "Remise volume (10%) : -" << remiseVolume << " DH\n";
        cout << "Remise fidelite (5%) : -" << remiseFidelite << " DH\n";
        cout << "Net hors taxe : " << netHT << " DH\n";
        cout << "TVA (20%) : " << tva << " DH\n";
        cout << "TOTAL A PAYER : " << totalAPayer << " DH\n";
        cout << "======================================\n";

        return totalAPayer;
    }
};

int main() {
    const int NOMBRE_PRODUITS = 4;
    Produit produits[NOMBRE_PRODUITS] = {
        Produit("Pain", 2.50),
        Produit("Lait", 3.20),
        Produit("Riz", 5.00),
        Produit("Huile", 7.50)
    };

    string nomClient;
    cout << "Nom du client : ";
    getline(cin, nomClient);

    int choix;
    do {
        cout << "\n========== MENU DES PRODUITS ==========\n";
        for (int i = 0; i < NOMBRE_PRODUITS; i++) {
            cout << i + 1 << ". " << produits[i].getNom()
                 << " - " << fixed << setprecision(2)
                 << produits[i].getPrix() << " DH\n";
        }
        cout << "0. Terminer les achats\n";
        cout << "Votre choix : ";

        if (!(cin >> choix)) {
            if (cin.eof()) {
                cerr << "\nSaisie interrompue. Le programme va se terminer.\n";
                return 1;
            }
            cin.clear();
            cin.ignore(1000, '\n');
            choix = -1;
            cout << "Veuillez entrer un numero valide.\n";
            continue;
        }

        switch (choix) {
            case 1:
            case 2:
            case 3:
            case 4: {
                int quantite;
                cout << "Quantite de " << produits[choix - 1].getNom() << " : ";
                if (!(cin >> quantite)) {
                    if (cin.eof()) {
                        cerr << "\nSaisie interrompue. Le programme va se terminer.\n";
                        return 1;
                    }
                    cin.clear();
                    cin.ignore(1000, '\n');
                    cout << "Veuillez entrer une quantite numerique.\n";
                } else if (quantite <= 0) {
                    cout << "La quantite doit etre un nombre superieur a zero.\n";
                } else {
                    produits[choix - 1].ajouterQuantite(quantite);
                }
                break;
            }
            case 0:
                break;
            default:
                cout << "Choix invalide. Reessayez.\n";
        }
    } while (choix != 0);

    char reponseCarte;
    do {
        cout << "Le client possede-t-il une carte de fidelite ? (o/n) : ";
        if (!(cin >> reponseCarte)) {
            cerr << "\nSaisie interrompue. Le programme va se terminer.\n";
            return 1;
        }
        if (reponseCarte != 'o' && reponseCarte != 'O'
            && reponseCarte != 'n' && reponseCarte != 'N') {
            cout << "Repondez par o (oui) ou n (non).\n";
        }
    } while (reponseCarte != 'o' && reponseCarte != 'O'
             && reponseCarte != 'n' && reponseCarte != 'N');

    Client client(nomClient, reponseCarte == 'o' || reponseCarte == 'O');
    Caisse caisse;
    double totalAPayer = caisse.afficherTicket(produits, NOMBRE_PRODUITS, client);

    double montantVerse = 0;
    double complement;
    do {
        if (montantVerse == 0) {
            cout << "Montant verse par le client : ";
        } else {
            cout << "Montant du complement : ";
        }

        if (!(cin >> complement)) {
            if (cin.eof()) {
                cerr << "\nPaiement interrompu. Le programme va se terminer.\n";
                return 1;
            }
            cin.clear();
            cin.ignore(1000, '\n');
            complement = -1;
            cout << "Veuillez entrer un montant numerique.\n";
        } else if (complement < 0) {
            complement = -1;
            cout << "Veuillez entrer un montant valide.\n";
        } else {
            montantVerse += complement;
            if (montantVerse < totalAPayer) {
                cout << "Montant insuffisant. Il manque "
                     << fixed << setprecision(2) << totalAPayer - montantVerse
                     << " DH. Veuillez demander un complement.\n";
            }
        }
    } while (montantVerse < totalAPayer);

    cout << "Monnaie a rendre : "
         << fixed << setprecision(2)
         << caisse.calculerMonnaie(montantVerse, totalAPayer)
         << " DH\n";

    return 0;
}
