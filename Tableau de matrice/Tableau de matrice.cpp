// Tableau de matrice.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>
#include "Tableaumatrice.h"
int main()
{
	Tableaumatrice T1;
	T1.afficher();
	T1.remplir();
	T1.afficher();
	cout << "apell a constructeur de recopie : " << endl;
	Tableaumatrice T2(T1);
	T2.afficher();
	cout << "apell au operator d'affectation : " << endl;
	Tableaumatrice T3;
	T3 = T1;
	T3.afficher();
	int n;
	cout << "Donner le nombre de matrices a creer  : ";
	cin >> n;

	Tableaumatrice* T = new Tableaumatrice[n]; 

	for (int i = 0; i < n; i++) {
		cout << "Remplir la matrice numero " << i + 1 << " :\n";
		T[i].remplir();
	}

	for (int i = 0; i < n; i++) {
		cout << "Matrice numero  " << i + 1 << " :\n";
		T[i].afficher();
	}

	delete[] T;
}

// Exécuter le programme : Ctrl+F5 ou menu Déboguer > Exécuter sans débogage
// Déboguer le programme : F5 ou menu Déboguer > Démarrer le débogage

// Astuces pour bien démarrer : 
//   1. Utilisez la fenêtre Explorateur de solutions pour ajouter des fichiers et les gérer.
//   2. Utilisez la fenêtre Team Explorer pour vous connecter au contrôle de code source.
//   3. Utilisez la fenêtre Sortie pour voir la sortie de la génération et d'autres messages.
//   4. Utilisez la fenêtre Liste d'erreurs pour voir les erreurs.
//   5. Accédez à Projet > Ajouter un nouvel élément pour créer des fichiers de code, ou à Projet > Ajouter un élément existant pour ajouter des fichiers de code existants au projet.
//   6. Pour rouvrir ce projet plus tard, accédez à Fichier > Ouvrir > Projet et sélectionnez le fichier .sln.
