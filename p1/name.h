#ifndef NAME_H
#define NAME_H
#include<iostream>
using namespace std;
class Name{
private:
    string firstName{};
     string middleName{};
    string lastName{};

public:
    Name(string first,string middle,string last);
    Name(const Name& other);
    Name& operator=(const Name& other);
    void print() const;
};
#endif
