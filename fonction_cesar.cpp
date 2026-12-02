//
// Created by lylian on 02.12.26.
//

#include "fonction_cesar.h"

#include <stdexcept>
#include <bits/error_constants.h>
#include <fstream>

const int decalage_minimum = 0;
const int decalage_maximum = 25;

///
/// @param lst_fichier_entree liste de tous les fichier sources
/// @param lst_fichier_sortie liste de tous les fichier destination
/// @param decalage valeur de décalage pour le code de césar
/// @return 1 si le décalge est a 0 donc aucun fichier a été créer et 0 si ça a créer un nouveau fichier
int chiffrement_fichier(std::vector<std::string> lst_fichier_entree,std::vector<std::string> lst_fichier_sortie,int decalage)
{

    // Pas demandé dans la consigne mais si j'ai bien compris on indique le fichier de base et ou il va donc il y a une erreur si pas tous les fichier ont
    // une sortie ou inversement
    if (lst_fichier_entree.size() != lst_fichier_sortie.size())
    {
        throw std::errc::invalid_argument;
    }

    if (decalage < decalage_minimum || decalage > decalage_maximum)
    {
        throw std::invalid_argument("La clef de chiffrement doit être comprise entre 0 et 25");
    }

    // 0 = pas de décalage
    if (decalage == 0)
    {
        return 1; // on n'a pas crée de fichier
    }

    for (std::string fichier : lst_fichier_entree)
    {
        try
        {
            std::string ligne_actuel;
            std::ofstream entree(fichier);
            //getline(fichier,ligne_actuel);
        }catch (std::exception& e)
        {
            throw std::runtime_error("Impossible d'ouvrir le fichier " + fichier);
        }
    }

    return 0;
}


void dechiffrement_fichier(std::vector<std::string> lst_fichier_entree,std::vector<std::string> lst_fichier_sortie,int decalage)
{

}
