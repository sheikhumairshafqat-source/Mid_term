#include <iostream>
#include <string>

#include "e.h"
#include "ft.h"
#include "pt.h"
#include "cb.h"

using namespace std;

int main() {
    const int size = 3;
    employee* staff[size];

    staff[0] = new femployee(101, "Asad", 80000);
    staff[1] = new pemployee(102, "Malika", 40, 1000);
    staff[2] = new cemployee(103, "Abbas", 30000, 200000);

    double totalPayroll = 0;

    for (int i = 0; i <size; i++) {
        staff[i]->display();
        totalPayroll += staff[i]->calculatesalary();
    }

    cout << "Total Company Payroll: " << totalPayroll << endl;

    for (int i = 0; i <size; i++) {
        delete staff[i];
    }

    return 0;
}
