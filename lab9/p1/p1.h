#ifndef p1_H
#define p1_H

class A {
    int ANum{};
protected:
    void print();
public:
    A(int a);
};

class B {
    char BChar{};
protected:
    void print();
public:
    B(char b);
};

class C : public A, public B {
    double CDouble{};
public:
    C(int a, char b, double c);
    void print();
};

#endif
