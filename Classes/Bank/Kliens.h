#pragma once
#include <string>
#include "Bankszamla.h"
using namespace std;

class Kliens {
private:
	string vnev;
	string knev;
	string lakcim;
	unsigned kontokSzama;
	Bankszamla* kontok;
public:
	Kliens(string vnev = "", string knev = "", string lakcim = "");
	Kliens(const Kliens& masik);
	Kliens& operator=(const Kliens& masik);
	~Kliens();

   //get
	string getVnev();
	string getKnev();
	string getLakcim();
	unsigned getKontokSzama();
	Bankszamla& getSzamla(unsigned i);

	//set
	void setVnev(string vnev);
	void setKnev(string knev);
	void setLakcim(string lakcim);

	void ujSzamla(Bankszamla sz);
	void kiirKliens();

};