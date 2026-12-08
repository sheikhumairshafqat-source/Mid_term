#include <iostream>
#include "p1.h"
using namespace std;

A::A(int a) : ANum{a} {}

void A::print() {
    cout << "ANum = " << ANum << endl;
}

B::B(char b) : BChar{b} {}

void B::print() {
    cout << "BChar = " << BChar << endl;
}

C::C(int a, char b, double c) : A{a}, B{b}, CDouble{c} {}

void C::print() {
    B::print();
    cout << "CDouble = " << CDouble << endl;
    A::print();
}
