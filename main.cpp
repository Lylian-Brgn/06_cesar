#include <iostream>
#include "fonction_cesar.h"
#include <string>

int main()
{
    std::string fichier_debut = "../clair.txt";
    std::string fichier_chiffre = "chiffre.txt";
    std::string fichier_dechiffre = "dechiffre.txt";
    int cle = 3;

    if (cle == 0) {
        std::cout << "Clé nulle : aucun fichier de sortie produit." << std::endl;
        return 0;
    }

    try {
        chiffrement_fichier(fichier_debut, fichier_chiffre, cle);
        std::cout << "Texte chiffré enregistré dans chiffre.txt." << std::endl;
    } catch (const std::exception& e) {
        std::cerr << e.what() << '\n';
    }

    try {
        dechiffrement_fichier(fichier_chiffre, fichier_dechiffre, cle);
        std::cout << "Texte déchiffré enregistré dans dechiffre.txt." << std::endl;
    } catch (const std::exception& e) {
        std::cerr << e.what() << '\n';
    }

    return 0;
}