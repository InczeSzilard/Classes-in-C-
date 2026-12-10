#include <iostream>
#include "Bank.h"
using namespace std;

int main() {
	// ===== 1 Bank, 2 Kliens =====
	Bank bank("BTRLRO22");

	// 1. kliens: 1 eurós és 1 lejes számla
	Kliens k1("Kovacs", "Anna", "Marosvasarhely, Fo ter 1");
	k1.ujSzamla(Bankszamla("RO01EUR0001", 200, "EUR"));
	k1.ujSzamla(Bankszamla("RO01RON0001", 1500, "RON"));

	// 2. kliens: 2 lejes számla
	Kliens k2("Nagy", "Peter", "Kolozsvar, Petofi u. 5");
	k2.ujSzamla(Bankszamla("RO02RON0001", 300, "RON"));
	k2.ujSzamla(Bankszamla("RO02RON0002", 800, "RON"));

	bank.ujKliens(k1);
	bank.ujKliens(k2);

	cout << "===== Kezdo allapot =====" << endl;
	bank.kiirBank();

	// A bankban lévő számlák elérése referenciával
	Bankszamla& annaEUR = bank.getKliens(0).getSzamla(0);
	Bankszamla& annaRON = bank.getKliens(0).getSzamla(1);
	Bankszamla& peterRON1 = bank.getKliens(1).getSzamla(0);
	Bankszamla& peterRON2 = bank.getKliens(1).getSzamla(1);

	// ===== Letét és kivét =====
	cout << endl << "===== Letet es kivet =====" << endl;
	annaEUR.letet(100);      // 200 -> 300 EUR
	peterRON1.letet(150);    // 300 -> 450 RON
	peterRON1.letet(-20);    // hiba
	annaRON.kivet(200);      // 1500 -> 1300 RON
	peterRON2.kivet(5000);   // hiba: nincs eleg penz
	bank.kiirBank();

	// ===== Transzfer =====
	cout << endl << "===== Transzfer =====" << endl;
	annaRON.transzfer(peterRON1, 300);    // RON -> RON (masik kliens)
	peterRON2.transzfer(peterRON1, 100);  // RON -> RON (sajat szamlak)
	annaRON.transzfer(annaEUR, 50);       // hiba: EUR szamla
	annaEUR.transzfer(annaRON, 50);       // hiba: EUR szamla
	bank.kiirBank();

	// ===== Set metódusok =====
	cout << endl << "===== Set metodusok =====" << endl;
	bank.setBankKod("BTRLRO22XXX");
	bank.getKliens(1).setLakcim("Szekelyudvarhely, Kossuth u. 3");
	peterRON2.setSzamlaSzam("RO02RON9999");
	bank.kiirBank();

	// ===== Copy-konstruktor =====
	cout << endl << "===== Copy-konstruktor (masolt bank) =====" << endl;
	Bank masolat(bank);
	masolat.setBankKod("MASOLAT");
	masolat.getKliens(0).setKnev("Maria");
	masolat.getKliens(0).getSzamla(1).setOsszeg(0);
	masolat.kiirBank();

	cout << endl << "===== Eredeti bank (nem valtozott) =====" << endl;
	bank.kiirBank();

	return 0;
}