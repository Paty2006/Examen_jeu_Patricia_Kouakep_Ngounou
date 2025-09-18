#include "FactoryQuete.h"
#include <ctime>
#include "Utilitaire.h"

Quete* FactoryQuete::getRandomQuete()
{
	std::vector<std::string> Noms = { "Le Cristal du Temps", "La Foret Murmurante", "Le Pacte des Ombres", "Le Tombeau Interdit", "LHeritage Perdu",
		"Le Gardien des Flammes", "LAlliance des Dragons", "La Legende dOnyx", "Le Passage Celeste", "Le Serment du Sang", "Les Larmes de la Lune",
		"La Tour des Illusions", "Le Coeur dEmeraude", "Le Siege des Titans", "Le Masque Maudit", "La Cle des Abysses", "Les Forges Oubliees",
		"Le Chant de lAurore", "LArene des Heros", "Le Voile du Chaos", "Le Jugement des Esprits", "Le Calice dOr", "Le Desert Interminable",
		"La Pierre du Destin", "La Cite Engloutie", "Le Roi Dechu", "LEveil du Phenix", "Le Contrat Sanguinaire", "Le Labyrinthe Sans Fin",
		"LEpee du Neant", "Les Murmures Interdits", "La Chute des Etoiles", "LOeil du Cyclope", "La Main de Fer", "Le Repos des Ancetres",
		"La Bataille des Trois Royaumes", "LAscension du Heros", "Le Cimetiere Oublie", "Les Ombres Errantes", "La Flamme Sacree", "Le Serpent des Profondeurs",
		"La Malediction du Corbeau", "Le Retour du Prophete", "Le Pont des Ames", "LEpreuve du Vent", "Le Jugement du Feu", "Le Sceptre Vole",
		"La Guerre des Clans", "Le Pacte Brise", "Le Chant des Morts" };

	int aleatoire = Utilitaire::genererNb(1, 100);
	NiveauDifficulte nivDifficute;
	int nivMin;
	int recompenseOr;
	int exp;

	if (aleatoire <= 10)
	{
		nivDifficute = NiveauDifficulte::Difficile;
		nivMin = Utilitaire::genererNb(25, 99);
		recompenseOr = Utilitaire::genererNb(5000, 35000);
		exp = Utilitaire::genererNb(4000, 14000);
	}
	else if (aleatoire <= 25)
	{
		nivDifficute = NiveauDifficulte::Moyen;
		nivMin = Utilitaire::genererNb(10,25);
		recompenseOr = Utilitaire::genererNb(1000, 5000);
		exp = Utilitaire::genererNb(2000,4000);

	}
	else
	{
		nivDifficute = NiveauDifficulte::Facile;
		nivMin = Utilitaire::genererNb(1,10);
		recompenseOr = Utilitaire::genererNb(100,1000);
		exp = Utilitaire::genererNb(100,2000);
	}

	Quete* maQuete = new Quete( Utilitaire::genererNom(Noms), nivDifficute, nivMin, recompenseOr, exp);

	return maQuete;
}