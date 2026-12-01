#include "name.h"

   Name::Name(string first,string middle,string last) {
    firstName = first;
 middleName = middle;
    lastName = last;
}

Name::Name(const Name& other) {
     firstName = other.firstName;
middleName =other.middleName;
    lastName = other.lastName;
}

Name&Name::operator=(const Name&other) {
    if (this!= &other){
        firstName =other.firstName;
        middleName = other.middleName;
        lastName= other.lastName;
    }

    return *this;
}

void Name::print() const {
    cout<<firstName<<" "<<middleName<<" "<<lastName;
         
}
