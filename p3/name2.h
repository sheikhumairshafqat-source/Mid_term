#ifndef NAME1_H
#define NAME1_H
#include <iostream>
using namespace std;
class FullName {
private:
    string firstName{};
  string middleName{};
     char gender{};
     string lastName{};
    string cast{};

public:
   FullName(string Fn, string Md, char g, string Ls,string c);

    FullName(const FullName& obj);

    void setHonour(string c);

    void print();
};

#endif
