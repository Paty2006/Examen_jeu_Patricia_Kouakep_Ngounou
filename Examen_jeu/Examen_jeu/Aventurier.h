#pragma once
#include "Quete.h"
#include <vector>
class Aventurier
{
private:
	int niveau;
	std::vector<Quete*> tabQuete;
public:
	Aventurier(int niv);
	~Aventurier();

	void afficherQuete();
	void ajouterQuete(Quete* quete);
	int getNiv();
	std::string to_string();

};

