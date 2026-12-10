#pragma once

class Tort {
private:
	int szamlalo;
	int nevezo;

public:
	Tort(int szamlalo = 0, int nevezo = 1);
	Tort(const Tort& masik);
	~Tort();

	int getSzamlalo() { return szamlalo; }
	int getNevezo() { return nevezo; }

	Tort osszead(const Tort& masik) const;
	Tort kivon(const Tort& masik) const;
	Tort szoroz(const Tort& masik) const;
	Tort oszt(const Tort& masik) const;

	static int lnko(int a, int b);

	Tort egyszerusites() const;
	Tort forditott() const;
	bool egyenlo(const Tort& masik) const;
	void print() const;


};