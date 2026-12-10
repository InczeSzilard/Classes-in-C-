#pragma once
#include <string>
#include "Kliens.h"
using namespace std;
class Bank {
private:
	string bankKod;
	unsigned kliensekSzama;
	Kliens* kliensek;

public:
	Bank(string kod);
	Bank(const Bank& masik);
	Bank& operator=(const Bank& masik);
	~Bank();

///get 
	string getBankKod();
	unsigned getKliensekSzama();
	Kliens& getKliens(unsigned i);

//set
void setBankKod(string bankKod);


//muveletek
	void ujKliens(Kliens k);
	void kiirBank();

};