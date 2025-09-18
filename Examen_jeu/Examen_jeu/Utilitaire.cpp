#include "Utilitaire.h"
#include <iostream>
#include <ctime>


int Utilitaire::genererNb(int min, int max)
{
    return (rand() % (max - min + 1)) + min;
}
std::string Utilitaire::genererNom(std::vector<std::string> noms)
{
    int indexNom = genererNb(1, noms.size() - 1);
    return noms[indexNom];
}