#include <iostream>
#include "C:\Users\Denes\source\repos\lb2\Tort.h"
using namespace std;

int main() {
    Tort t0;          // 0 paraméteres -> 0/1
    Tort t1(3);       // 1 paraméteres -> 3/1
    Tort t2(2, 4);    // 2 paraméteres -> 2/4
    Tort t3(t2);      // Copy konstruktor -> 2/4

    cout << "t0: "; t0.print();
    cout << "t1: "; t1.print();
    cout << "t2 egyszerusitve: "; t2.egyszerusites().print();
    cout << "t2 forditottja: "; t2.forditott().print();

    cout << "1/2 + 3/1 = "; t2.osszeadas(t1).print();
    cout << "3/1 - 1/2 = "; t1.kivonas(t2).print();
    cout << "1/2 * 3/1 = "; t2.szorzas(t1).print();
    cout << "1/2 / 3/1 = "; t2.osztas(t1).print();

    Tort t4(1, 2);
    cout << "2/4 == 1/2 ? " << (t2.egyenlo(t4) ? "Igaz" : "Hamis") << endl;

    return 0;
}