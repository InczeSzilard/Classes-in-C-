#pragma once
#include <string>
#include "Muveletek.h"
using namespace std;

class Bankszamla:public Muveletek {
private:
	string szamlaSzam;
	float osszeg;
	string penznem;

public:
	Bankszamla(string szam = "", float osszeg = 0, string penznem = "RON");
	Bankszamla(const Bankszamla& masik);
	Bankszamla& operator=(const Bankszamla& masik) = default;

	//get
	string getSzamlaSzam();
	string getPenznem();
	float getOsszeg();
	float getKamat();

	//set
	void setSzamlaSzam(string szam);
	void setPenznem(string penznem);
	void setOsszeg(float osszeg);

	//muveletek
	void letet(float osszeg);
	void kivet(float osszeg);
	void transzfer(Bankszamla& hova, float osszeg);


	void kiirSzamla();
};