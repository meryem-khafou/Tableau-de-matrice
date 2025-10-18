#include "Tableaumatrice.h"
using namespace std;
Tableaumatrice::Tableaumatrice()
{
	cout << "donner le nobre de ligne : " << endl;
	cin >> this->ligne;
	cout << "donner le nombre de colonne : " << endl;
	cin >> this->colonne;
	this->data = new int* [this->ligne];
	for (int i = 0; i < this->ligne; i++) {
		this->data[i] = new int[this->colonne];
	}
	for (int i = 0; i < this->ligne; i++) {
		for (int j = 0; j < this->colonne; j++) {
			this->data[i][j] = 0;
		}
	}
}

Tableaumatrice::Tableaumatrice(const Tableaumatrice& T)
{
	this->ligne = T.ligne;
	this->colonne = T.colonne;
	this->data = new int* [this->ligne];
	for (int i = 0; i < this->ligne; i++) {
		this->data[i] = new int[this->colonne];
	}
	for (int i = 0; i < this->ligne; i++) {
		for (int j = 0; j < this->colonne; j++) {
			this->data[i][j] = T.data[i][j];
		}
	}
}

void Tableaumatrice::afficher() const
{

	for (int i = 0; i < this->ligne; i++) {
		for (int j = 0; j < this->colonne; j++) {
			cout << "T[" << i << "][" << j << "]=" << this->data[i][j] << endl;
		}
	}
}

void Tableaumatrice::remplir()
{
	for (int i = 0; i < this->ligne; i++) {
		for (int j = 0; j < this->colonne; j++) {
			cout << " la valeur de T[" << i << "][" << j << "]=";
			cin >> this->data[i][j];
		}
	}
}

Tableaumatrice::~Tableaumatrice()
{
	for (int i = 0; i < this->ligne; i++) {
		delete[] this->data[i];
		this->data[i] = nullptr;

	}
	delete[] this->data;
	this->data = nullptr;
}

Tableaumatrice& Tableaumatrice::operator=(const Tableaumatrice& T)
{
	if (this->ligne != T.ligne || this->colonne != T.colonne) {
		for (int i = 0; i < this->ligne; ++i) {
			delete[] this->data[i];
		}
		delete[] this->data;
		this->ligne = T.ligne;
		this->colonne = T.colonne;
		this->data = new int* [this->ligne];
		for (int i = 0; i < this->ligne; i++) {
			this->data[i] = new int[this->colonne];
		}

	}
	for (int i = 0; i < this->ligne; i++) {
		for (int j = 0; j < this->colonne; j++) {
			this->data[i][j] = T.data[i][j];
		}
	}
	return *this;
}
