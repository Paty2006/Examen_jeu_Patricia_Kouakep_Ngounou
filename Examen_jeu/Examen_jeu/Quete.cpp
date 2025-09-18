#include "Quete.h"

Quete::Quete(std::string _nom, NiveauDifficulte _nivDifficulte, int _nivMin, int _recompenseOr, int _expRecu)
{
	nom = _nom;
	nivDifficulte = _nivDifficulte;
	nivMin = _nivMin;
	recompenseOr = _recompenseOr;
	expRecu = _expRecu;
}

Quete::~Quete()
{
	//rien
}

NiveauDifficulte Quete::getDifficulte()
{
	return nivDifficulte;
}

int Quete::getNivMin()
{
	return nivMin;
}

int Quete::getRecompense()
{
	return recompenseOr;
}
int Quete::getExp()
{
	return expRecu;
}

std::string Quete::to_string()
{
	std::string niveau;
	
	if (nivDifficulte == NiveauDifficulte::Difficile)
		niveau = "Difficile";
	else if (nivDifficulte == NiveauDifficulte::Moyen)
		niveau = "Moyen";
	else 
		niveau = "Facile";

	return "Quete " + niveau +": " + nom + "\n| Niveau Minimum : " + std::to_string(nivMin) +
		" | Recompense Or: " + std::to_string(recompenseOr) + " | Experience Recu : " + std::to_string(expRecu) + " |";
}