#include<iostream>
#include"Tort.h"
using namespace std;

int main() {

	// ===== The 3 constructor versions + copy constructor =====
	Tort a;            // 0 parameters -> 0/1
	Tort b(5);         // 1 parameter  -> 5/1
	Tort c(3, 4);      // 2 parameters -> 3/4
	Tort d(c);         // copy constructor -> 3/4
	Tort e(6, 8);      // 6/8

	cout << "a = "; a.print(); cout << endl;
	cout << "b = "; b.print(); cout << endl;
	cout << "c = "; c.print(); cout << endl;
	cout << "d (c masolata) = "; d.print(); cout << endl;
	cout << "e = "; e.print(); cout << endl;

	// ===== The 4 basic operations =====
	cout << endl << "===== Muveletek =====" << endl;
	Tort t1(1, 2);
	Tort t2(1, 3);

	cout << "1/2 + 1/3 = "; t1.osszead(t2).print(); cout << endl;
	cout << "1/2 - 1/3 = "; t1.kivon(t2).print(); cout << endl;
	cout << "1/2 * 1/3 = "; t1.szoroz(t2).print(); cout << endl;
	cout << "1/2 : 1/3 = "; t1.oszt(t2).print(); cout << endl;

	Tort hiba = c.oszt(a);   // division by zero
	cout << "3/4 : 0/1 = "; hiba.print(); cout << endl;

	// ===== lnko (static) =====
	cout << endl << "===== Lnko =====" << endl;
	cout << "lnko(12, 18) = " << Tort::lnko(12, 18) << endl;
	cout << "lnko(7, 5) = " << Tort::lnko(7, 5) << endl;

	// ===== Simplification and reciprocal =====
	cout << endl << "===== Egyszerusites es forditott =====" << endl;
	cout << "6/8 egyszerusitve: "; e.egyszerusites().print(); cout << endl;
	cout << "3/4 forditottja: "; c.forditott().print(); cout << endl;
	cout << "5/1 forditottja: "; b.forditott().print(); cout << endl;

	// ===== Equality =====
	cout << endl << "===== Egyenloseg =====" << endl;
	cout << "3/4 == 6/8 ? " << (c.egyenlo(e) ? "igen" : "nem") << endl;
	cout << "3/4 == 1/2 ? " << (c.egyenlo(t1) ? "igen" : "nem") << endl;

	return 0;
}