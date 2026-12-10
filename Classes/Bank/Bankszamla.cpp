#include "Bankszamla.h"
#include <iostream>

Bankszamla::Bankszamla(string szam, float osszeg, string penznem) {
	this->szamlaSzam = szam;
	this->osszeg = osszeg;
	this->penznem = penznem;
}

Bankszamla::Bankszamla(const Bankszamla& masik) {
	szamlaSzam = masik.szamlaSzam;
	osszeg = masik.osszeg;
	penznem = masik.penznem;
}

// ---- get ----
string Bankszamla::getSzamlaSzam() {
	return szamlaSzam;
}

string Bankszamla::getPenznem() {
	return penznem;
}

float Bankszamla::getKamat() {
	if (penznem == "RON") {
		if (osszeg < 500) {
			return 0.3f;
		}
		else {
			return 0.8f;
		}
	}
	else {   
		return 0.1f;
	}
}

float Bankszamla::getOsszeg() {
	return osszeg + osszeg * getKamat() / 100;
}

// ---- set ----
void Bankszamla::setSzamlaSzam(string szam) {
	szamlaSzam = szam;
}

void Bankszamla::setPenznem(string penznem) {
	this->penznem = penznem;
}

void Bankszamla::setOsszeg(float osszeg) {
	this->osszeg = osszeg;
}

// ---- műveletek ----
void Bankszamla::letet(float osszeg) {
	if (osszeg <= 0) {
		cout << "Hiba: az osszegnek pozitivnak kell lennie!" << endl;
		return;
	}
	this->osszeg += osszeg;
}

void Bankszamla::kivet(float osszeg) {
	if (osszeg <= 0) {
		cout << "Hiba: az osszegnek pozitivnak kell lennie!" << endl;
		return;
	}
	if (osszeg > this->osszeg) {
		cout << "Hiba: nincs eleg penz a szamlan!" << endl;
		return;
	}
	this->osszeg -= osszeg;
}

void Bankszamla::transzfer(Bankszamla& hova, float osszeg) {
	if (penznem != "RON" || hova.penznem != "RON") {
		cout << "Hiba: transzfer csak RON szamlak kozott lehetseges!" << endl;
		return;
	}
	if (osszeg <= 0 || osszeg > this->osszeg) {
		cout << "Hiba: ervenytelen osszeg vagy nincs eleg penz!" << endl;
		return;
	}
	this->osszeg -= osszeg;
	hova.osszeg += osszeg;
}

void Bankszamla::kiirSzamla() {
	cout << "    " << szamlaSzam << ": " << osszeg << " " << penznem
		<< " (kamat: " << getKamat() << "%, vegosszeg: " << getOsszeg() << ")" << endl;
}