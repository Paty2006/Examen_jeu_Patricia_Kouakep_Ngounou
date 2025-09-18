#pragma once
#include <vector>
#include<iostream>

using std::string;

class Utilitaire
{
public:
	static int genererNb(int min, int max);
	static std::string genererNom(std::vector<std::string> noms);
};

