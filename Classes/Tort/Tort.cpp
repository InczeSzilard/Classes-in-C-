#include<iostream>
#include"Tort.h"
using namespace std;

Tort::Tort(int szamlalo, int nevezo) : szamlalo(szamlalo), nevezo(nevezo) {
	if (this->nevezo == 0) {
		cout << "Hiba: a nevezo nem lehet 0!" << endl;
		this->nevezo = 1;
	}
}

Tort::Tort(const Tort& masik) : szamlalo(masik.szamlalo), nevezo(masik.nevezo) {

}
Tort::~Tort() {

}

Tort Tort::osszead(const Tort& masik) const{
	Tort eredmeny(szamlalo * masik.nevezo + masik.szamlalo * nevezo, nevezo * masik.nevezo);
	return eredmeny.egyszerusites();

}

Tort Tort::kivon(const Tort& masik) const {
	Tort eredmeny(szamlalo * masik.nevezo - masik.szamlalo * nevezo, nevezo * masik.nevezo);
	return eredmeny.egyszerusites();

}

Tort Tort::szoroz(const Tort& masik) const {
	Tort eredmeny(szamlalo * masik.szamlalo,nevezo*masik.nevezo);
	return eredmeny.egyszerusites();

}

Tort Tort::oszt(const Tort& masik) const {
	if (masik.szamlalo == 0) {
		cout << "Hiba: osztas nullaval!" << endl;
		return Tort(0, 1);
	}
	return szoroz(masik.forditott());
}

int Tort::lnko(int a, int b) {
	if (a < 0) a = -a;
	if (b < 0) b = -b;
	while (b!=0)
	{
		int maradek = a % b;
		a = b;
		b = maradek;
	}
	return a;
}

Tort Tort::egyszerusites() const {
	int d = lnko(szamlalo, nevezo);
	int sz = szamlalo / d;
	int n = nevezo / d;
	if (n < 0) {
		sz = -sz;
		n = -n;
	}
	return Tort(sz, n);
}

Tort Tort::forditott() const {
	if (szamlalo == 0) {
		cout << "Hiba: a 0 tortnek nincs forditottja!" << endl;
		return Tort(0, 1);
	}
	return Tort(nevezo, szamlalo).egyszerusites();
}

bool Tort::egyenlo(const Tort& masik) const{
	return szamlalo * masik.nevezo == masik.szamlalo * nevezo;
}

void Tort::print() const {
	cout << szamlalo << "/" << nevezo;
}