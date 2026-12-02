//
// Created by lylian on 02.12.26.
//

#include "fonction_cesar.h"

#include <fstream>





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
                if (c - decalage < 97) {
                    int carry = 97 + decalage - c;
                    line_dechiffree += 122 - carry;
                } else {
                    line_dechiffree += c - decalage;
                }
            } else {
                line_dechiffree += c;
            }
        }

        file_out << line_dechiffree << std::endl;
        line_dechiffree.clear();
    }
}
