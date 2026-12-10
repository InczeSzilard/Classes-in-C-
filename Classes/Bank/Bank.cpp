#include "Bank.h"
#include <iostream>
#include <stdexcept>

Bank::Bank(string kod) {
	bankKod = kod;
	kliensekSzama = 0;
	kliensek = nullptr;
}

Bank::Bank(const Bank& masik) {
	bankKod = masik.bankKod;
	kliensekSzama = masik.kliensekSzama;
	kliensek = new Kliens[kliensekSzama];
	for (unsigned i = 0; i < kliensekSzama; i++) {
		kliensek[i] = masik.kliensek[i];
	}
}

Bank& Bank::operator=(const Bank& masik) {
	if (this != &masik) {
		delete[] kliensek;
		bankKod = masik.bankKod;
		kliensekSzama = masik.kliensekSzama;
		kliensek = new Kliens[kliensekSzama];
		for (unsigned i = 0; i < kliensekSzama; i++) {
			kliensek[i] = masik.kliensek[i];
		}
	}
	return *this;
}

Bank::~Bank() {
	delete[] kliensek;
}

// ---- get ----
string Bank::getBankKod() {
	return bankKod;
}

unsigned Bank::getKliensekSzama() {
	return kliensekSzama;
}

Kliens& Bank::getKliens(unsigned i) {
	if (i >= kliensekSzama) {
		throw out_of_range("Nincs ilyen kliens!");
	}
	return kliensek[i];
}

// ---- set ----
void Bank::setBankKod(string kod) {
	bankKod = kod;
}

void Bank::ujKliens(Kliens k) {
	Kliens* uj = new Kliens[kliensekSzama + 1];
	for (unsigned i = 0; i < kliensekSzama; i++) {
		uj[i] = kliensek[i];
	}
	uj[kliensekSzama] = k;

	delete[] kliensek;
	kliensek = uj;
	kliensekSzama++;
}

void Bank::kiirBank() {
	cout << "Bank: " << bankKod << " (" << kliensekSzama << " kliens)" << endl;
	for (unsigned i = 0; i < kliensekSzama; i++) {
		kliensek[i].kiirKliens();
	}
}