#include <iostream>
#include "lecturer.h"
#include "researcher.h"
#include "employee.h"

using std::cout;

/*void stampa(Lecturer l)
{
    cout << "(stampa) &l=" << &l << '\n';
    cout << l.name() << "," << l.institute() << "," << l.employeenr()
         << "," << l.studies() << "," << l.course() << '\n';
}

void stampa(Researcher r)
{
    cout << r.name() << "," << r.institute() << "," << r.employeenr() << ","
         << r.researcharea() << '\n';
}*/

void stampa(Employee &e)
{
    cout << "=========== stampa ==========\n";
    cout << e.name() << "," << e.institute() << "," << e.employeenr() << '\n';
    cout << "e.classname()=" << e.classname() << '\n';
}

int main()
{
    // IWithName iwn;

    Employee e{"Enea", "ISEA", 234324};
    cout << "e.classname()=" << e.classname() << '\n';
    cout << e.name() << "," << e.institute() << "," << e.employeenr() << '\n';

    Lecturer l{"Luca", "ISIN", 13113, "CS", "C++"};
    cout << "(main) &l=" << &l << '\n';
    cout << "l.classname()=" << l.classname() << '\n';
    stampa(l); // se passo per valore ho slicing di Lecturer, rimane solo la parte Employee!

    Researcher r{"Roberto", "ISIN", 54353, "AI"};
    cout << "r.classname()=" << r.classname() << '\n';
    stampa(r); // se passo per valore ho slicing di Researcher, rimane solo la parte Employee!
}
