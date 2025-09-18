#pragma once

#include <string>
enum class NiveauDifficulte { Facile, Moyen, Difficile };

class Quete
{
private:
	std::string nom;
	NiveauDifficulte nivDifficulte;
	int nivMin;
	int recompenseOr;
	int expRecu;

public:
	Quete(std::string _nom, NiveauDifficulte _nivDifficulte, int _nivMin, int _recompenseOr, int _expRecu);
	~Quete();

	NiveauDifficulte getDifficulte();
	int getNivMin();
	int getRecompense();
	int getExp();

	std::string to_string();


};

