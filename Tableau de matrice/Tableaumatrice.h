#pragma once
#include<iostream>
using namespace std;
class Tableaumatrice
{
private:
	int** data;
	int ligne;
	int colonne;
public:
	Tableaumatrice();
	Tableaumatrice(const Tableaumatrice& T);
	void afficher()const;
	void remplir();
	~Tableaumatrice();
	Tableaumatrice& operator=(const Tableaumatrice& T);

};