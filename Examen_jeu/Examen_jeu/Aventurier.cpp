#include "Aventurier.h"
#include <iostream>

using std::cout;
Aventurier::Aventurier(int niv)
{
	niveau = niv;
}

Aventurier::~Aventurier()
{
	for (auto quete : tabQuete)
	{
		delete quete;
		quete = nullptr;
	}
}

void Aventurier::afficherQuete()
{ 
	std::cout << "\nVoici la liste des quetes de l'aventurier\n";

	for (auto quete : tabQuete)
	{
		std::cout << "\n~" << quete->to_string() << std::endl;
	}
}
void Aventurier::ajouterQuete(Quete* quete)
{
	tabQuete.push_back(quete);
}

int Aventurier::getNiv()
{
	return niveau;
}

std::string Aventurier::to_string()
{
	return "Ceci est un aventurier de niveau " + std::to_string(niveau);
}