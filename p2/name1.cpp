#include "Name1.h"

TitledName::TitledName(string Fn, string Md, char g, string Ls) {

    firstName = Fn;
     middleName = Md;
  gender = g;
    lastName = Ls;
}

TitledName::TitledName(const TitledName& obj) {
    firstName = obj.firstName ;
   middleName= obj. middleName;
    gender = obj.gender;
   lastName = obj. lastName;
}
void TitledName::setTitle(string Fn) {
firstName = Fn;} 

void TitledName::print() {
    cout<<firstName<<" "<<middleName<<" "<<gender<< " "<<lastName;

        
}
