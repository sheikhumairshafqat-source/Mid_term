#ifndef p2_H
#define p2_H

class A {
    char*cptr;
  protected:
    void print();
public:
    A(const char* str);
    ~A();
};
class B {
        char* cptr;
   protected:
    void print();
public:
    B(const char* str);
    ~B();
};

class C : public A, public B {
    char* cptr;
public:
    C(const char*strA, const char*strB, const char*strC);
    ~C();
    void print();
};

#endif
