//
// Created by lylian on 02.12.26.
//

#include "fonction_cesar.h"

#include <bits/error_constants.h>


void chiffrement_fichier(std::vector<std::string> lst_fichier_entree,std::vector<std::string> lst_fichier_sortie,int decalage)
{

    // Pas demandé dans la consigne mais si j'ai bien compris on indique le fichier de base et ou il va donc il y a une erreur si pas tous les fichier ont
    // une sortie ou inversement
    if (lst_fichier_entree.size() != lst_fichier_sortie.size())
    {
        throw std::errc::invalid_argument;
    }

    if (decalage < 0 || decalage > 25)
    {
        
    }

    for (std::string fichier : lst_fichier_entree)
    {

    }
}


void dechiffrement_fichier(std::vector<std::string> lst_fichier_entree,std::vector<std::string> lst_fichier_sortie,int decalage)
{

}
