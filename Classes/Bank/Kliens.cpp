#include <iostream>
#include "Kliens.h"

using namespace std;

Kliens::Kliens(string vnev, string knev, string lakcim) {
	this->vnev = vnev;
	this->knev = knev;
	this->lakcim = lakcim;
	kontokSzama = 0;
	kontok = nullptr;
}

Kliens::Kliens(const Kliens& masik) {
	vnev = masik.vnev;
	knev = masik.knev;
	lakcim = masik.lakcim;
	kontokSzama = masik.kontokSzama;
	kontok = new Bankszamla[kontokSzama];
	for (unsigned i = 0; i < kontokSzama; i++) {
		kontok[i] = masik.kontok[i];
	}
}

Kliens& Kliens:: operator=(const Kliens& masik) {
	if (this != &masik) {
		delete[] kontok;
		vnev = masik.vnev;
		knev = masik.knev;
		lakcim = masik.lakcim;
		kontokSzama = masik.kontokSzama;
		kontok = new Bankszamla[kontokSzama];
		for (unsigned i = 0; i < kontokSzama; i++) {
			kontok[i] = masik.kontok[i];
		}
	}
	return *this;
}

Kliens::~Kliens() {
	delete[] kontok;
}

//---get----
string Kliens::getVnev() {
	return vnev;
}

string Kliens::getKnev() {
	return knev;
}
string Kliens::getLakcim() {
	return lakcim;
}

unsigned Kliens::getKontokSzama() {
	return kontokSzama;
}

Bankszamla& Kliens::getSzamla(unsigned i) {
	if (i >= kontokSzama) {
		throw out_of_range("Nincs ilyen szamla!");
	}
	return kontok[i];
}

//-----set-----
void Kliens::setVnev(string vnev) {
	this->vnev = vnev;
}
void Kliens::setKnev(string knev) {
	this->knev = knev;
}

void Kliens::setLakcim(string lakcim) {
	this->lakcim = lakcim;
}


void Kliens::ujSzamla(Bankszamla sz) {
	Bankszamla* uj = new Bankszamla[kontokSzama + 1];
	for (unsigned i = 0; i < kontokSzama; i++) {
		uj[i] = kontok[i];
	}

	uj[kontokSzama] = sz;

	delete[] kontok;
	kontok = uj;
	kontokSzama++;

 }
void Kliens::kiirKliens() {
	cout << "  " << vnev << " " << knev << " (" << lakcim << ") " << endl;
	for (unsigned i = 0; i < kontokSzama; i++) {
		kontok[i].kiirSzamla();
	}
}