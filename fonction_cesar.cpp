//
// Created by lylian on 02.12.26.
//

#include "fonction_cesar.h"

#include <stdexcept>
#include <bits/error_constants.h>
#include <fstream>

const int decalage_minimum = 0;
const int decalage_maximum = 25;
const int taille_alphabet = 26;

/// Créée par Lylian
/// @param lst_fichier_entree fichier sources
/// @param lst_fichier_sortie fichier destination
/// @param decalage valeur de décalage pour le code de césar
/// @return 1 si le décalge est a 0 donc aucun fichier a été créer et 0 si ça a créer un nouveau fichier
int chiffrement_fichier(std::string fichier_entree,std::string fichier_sortie,int decalage)
{
    if (decalage < decalage_minimum || decalage > decalage_maximum)
    {
        throw std::invalid_argument("La clef de chiffrement doit être comprise entre 0 et 25");
    }

    // 0 = pas de décalage
    if (decalage == 0)
    {
        return 1; // on n'a pas crée de fichier
    }

    try
    {
        std::ifstream fichier_e;

        fichier_e.open(fichier_entree);

        if (!fichier_e) {
            throw std::runtime_error("Impossible d'ouvrir le fichier ");
        }

        std::ofstream fichier_s;

        // on met pas std::ios::app parce que on veut écraser l'ancien message pour avoir juste le texte du message actuel
        fichier_s.open(fichier_sortie);

        if (!fichier_s) {
            throw std::runtime_error("Impossible d'ouvrir le fichier ");
        }

        std::string ligne_actuel;
        while (std::getline(fichier_e, ligne_actuel)) {

            std::string ligne_chiffre;
            char nouveau_char = ' ';

            for (signed char c: ligne_actuel) {
                if (c >= 'a' && c <= 'z' || c >= 'A' && c <= 'Z') {

                    nouveau_char = char(c + decalage);
                    if (nouveau_char > 'z' && c >= 'a' && c <= 'z')
                    {
                        nouveau_char -= taille_alphabet;
                    }
                    else if (nouveau_char > 'Z' && c >= 'A' && c <= 'Z')
                    {
                        nouveau_char -= taille_alphabet;
                    }
                    // si le char est négatif ça veut dire qu'il y a eu un déppasement du à la position de a et z qui est presque à la fin
                    // des chars
                    else if (nouveau_char < 0)
                    {
                        nouveau_char = c + (decalage - taille_alphabet);
                    }
                    ligne_chiffre += nouveau_char;
                }
                else
                {
                    ligne_chiffre += c;
                }
            }

            fichier_s << ligne_chiffre << std::endl;
        }

        fichier_e.close();
        fichier_s.close();

    }catch (std::exception& e)
    {
        throw std::runtime_error("Impossible d'ouvrir un des fichiers ");
    }

    return 0;
}

/// Créée par Danylo
/// @param fichier_entree
/// @param fichier_sortie
/// @param decalage
void dechiffrement_fichier(std::string fichier_entree, std::string fichier_sortie,int decalage) {
    std::ifstream file_in(fichier_entree);
    std::ofstream file_out(fichier_sortie);

    if (decalage < 0 || decalage > 25) {
        throw std::invalid_argument("Invalid argument : Clé doit être dans [0 .. 25]");
    }

    if (!file_in.is_open()) {
        throw std::runtime_error(" Runtime error : Échec lors de l'ouverture du fichier d'entrée");
    }

    if (!file_out.is_open()) {
        throw std::runtime_error("Runtime error : Échec lors de l'ouverture du fichier de sortie");
    }


    std::string line;
    std::string line_dechiffree;

    while (std::getline(file_in, line)) {
        for (char c : line) {
            if (std::isalpha(c)) {
                char to_substract = std::islower(c) ? 'a' : 'A';

                c = c - to_substract - decalage;

                if (c < 0) {
                    c += 26;
                }

                c += to_substract;
            }

            line_dechiffree += c;
        }

        file_out << line_dechiffree << std::endl;
        line_dechiffree.clear();
    }
}