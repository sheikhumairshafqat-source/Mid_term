#include "Name2.h"

FullName::FullName(string Fn, string Md, char g, string Ls,string c) {
    
    firstName = Fn;
     middleName = Md;
  gender = g;
    lastName = Ls;
    cast = c;
}

FullName::FullName(const FullName& obj) {
    firstName = obj.firstName ;
   middleName= obj. middleName;
    gender = obj.gender;
   lastName = obj. lastName;
   cast = obj.cast;
}
void FullName::setHonour(string c) {
cast = c;} 

void FullName::print() {
    cout<<firstName<<" "<<middleName<<" "<<gender<< " "<<lastName<<" "<<cast;

       
        
}
