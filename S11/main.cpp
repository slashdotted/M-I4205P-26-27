#include <iostream>
#include "lecturer.h"
#include "researcher.h"
#include "employee.h"
#include "lecturerresearcher.h"

using std::cout;

struct A
{
    // virtual ~A() = default; // se non so che metodo mettere a virtual per permettere il dynamic_cast uso il distruttore
};

struct B : A
{
};

void static_cast_example()
{
    LecturerResearcher leroy{"Leroy", "ISIN", 98, "CS", "C++", "Networks", 0.5};
    cout << "%=" << leroy.researchpercentage()
         << " studies=" << leroy.studies()
         << " area=" << leroy.researcharea() << '\n';
    cout << "name=" << leroy.Lecturer::name() << '\n';

    Lecturer *pl{&leroy};   // upcast
    Researcher *pr{&leroy}; // upcast
    Lecturer &rl{leroy};    // upcast
    Researcher &rr{leroy};  // upcast

    // static_cast
    LecturerResearcher *plrl{static_cast<LecturerResearcher *>(pl)}; // downcast
    LecturerResearcher &rlrl{static_cast<LecturerResearcher &>(rl)}; // downcast

    // il downcast con static_cast non può attraversare derivazioni virtual
    Employee *pe{&leroy};
    Employee &el{leroy};
    // LecturerResearcher *eplrl{static_cast<LecturerResearcher *>(pe)}; // downcast fallito
    // LecturerResearcher &erlrl{static_cast<LecturerResearcher &>(el)}; // downcast fallito

    Researcher r{"Pippo", "ISIN", 214, "CG"};
    Researcher *ptrr{&r};
    LecturerResearcher *ptrrl1{static_cast<LecturerResearcher *>(pr)};   // downcast valido
    LecturerResearcher *ptrrl2{static_cast<LecturerResearcher *>(ptrr)}; // downcast non valido
    cout << "%=" << ptrrl2->researchpercentage() << '\n';
}

void dynamic_cast_example()
{
    LecturerResearcher leroy{"Leroy", "ISIN", 98, "CS", "C++", "Networks", 0.5};
    cout << "%=" << leroy.researchpercentage()
         << " studies=" << leroy.studies()
         << " area=" << leroy.researcharea() << '\n';
    cout << "name=" << leroy.Lecturer::name() << '\n';

    Lecturer *pl{&leroy};   // upcast
    Researcher *pr{&leroy}; // upcast
    Lecturer &rl{leroy};    // upcast
    Researcher &rr{leroy};  // upcast

    // static_cast
    LecturerResearcher *plrl{dynamic_cast<LecturerResearcher *>(pl)}; // downcast
    LecturerResearcher &rlrl{dynamic_cast<LecturerResearcher &>(rl)}; // downcast

    // il downcast con static_cast non può attraversare derivazioni virtual
    Employee *pe{&leroy};
    Employee &el{leroy};
    // LecturerResearcher *eplrl{static_cast<LecturerResearcher *>(pe)}; // downcast fallito
    // LecturerResearcher &erlrl{static_cast<LecturerResearcher &>(el)}; // downcast fallito

    Researcher r{"Pippo", "ISIN", 214, "CG"};
    Researcher *ptrr{&r};
    LecturerResearcher *ptrrl1{dynamic_cast<LecturerResearcher *>(pr)};   // downcast valido
    LecturerResearcher *ptrrl2{dynamic_cast<LecturerResearcher *>(ptrr)}; // downcast non valido
    try
    {
        LecturerResearcher &rtrrl2{dynamic_cast<LecturerResearcher &>(r)}; // downcast non valido
    }
    catch (const std::bad_cast &e)
    {
        // se il dynamic_cast fallisce con un riferimento, lancia un'eccezione di tipo std::bad_cast
    }
    std::cout << "ptrrl1=" << ptrrl1 << ", ptrlrl2=" << ptrrl2 << '\n';
    if (ptrrl2) // se il dynamic_cast fallisce con un puntatore, ottengo nullptr
    {
        // ...
    }

    // A a;
    // B *pb{dynamic_cast<B *>(&a)}; // non posso fare un dynamic cast se nel tipo di origine (in questo caso A) non
    //  c'è nessun metodo polimorfico (metodo con virtual)
}

int main()
{
    static_cast_example();
    dynamic_cast_example();
}
