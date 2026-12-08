#include <iostream>
#include "p2.h"
using namespace std;

A::A(const char* str) {
    int len{};
    while (str[len] != '\0') { 
        len++;
    }
    cptr =new char[len + 1];   
    for (int i= 0; i<=len;i++) { 
        cptr[i] =str[i];
    }
}

A::~A() {
    delete[] cptr;
}

void A::print() {
    cout<<"cptr A = "<<cptr<<endl;
}

B::B(const char* str) {
    int len{};
    while (str[len] != '\0') {
        len++;
    }
    cptr=new char[len+1];
    for (int i=0;i<=len;i++) {
        cptr[i] =str[i];
    }
}
B::~B() {
    delete[] cptr;
}

void B::print() {
    cout<<"cptr B = "<<cptr<<endl;
}

C::C(const char* strA,const char* strB,const char* strC):A(strA), B(strB) {
    int len{};
    while (strC[len] != '\0') {
        len++;
    }
    cptr = new char[len + 1];
    for (int i = 0; i <= len; i++) {
        cptr[i] = strC[i];
    }
}

C::~C() {
    delete[] cptr;
}

void C::print() {
    B::print();
    A::print();
    cout<<"cptr C = "<<cptr<<endl;
}
