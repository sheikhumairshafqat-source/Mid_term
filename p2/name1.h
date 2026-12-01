#ifndef NAME1_H
#define NAME1_H
#include <iostream>
using namespace std;

class TitledName {
private:
    string firstName{};
     string middleName{};
     char gender{};
    string lastName{};

public:
    TitledName(string Fn, string Md, char g, string Ls);

    TitledName(const TitledName& obj);

    void setTitle(string Fn);

    void print();
};

#endif
