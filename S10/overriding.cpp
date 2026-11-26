#include <iostream>

struct Base
{
    virtual void scrivi()
    {
        std::cout << "Base::scrivi()\n";
    }

    void leggi()
    {
        std::cout << "Base::leggi()\n";
    }
};

struct Derivata : public Base
{
    void scrivi() override
    {
        std::cout << "Derivata::scrivi()\n";
    }

    void leggi()
    {
        std::cout << "Derivata::leggi()\n";
    }
};

int main()
{
    Derivata d;
    d.scrivi(); // chiama Derivata::scrivi()
    Base &bd{d};
    bd.scrivi(); // chiama Derivata::scrivi()
    Base *bdp{&d};
    bdp->scrivi(); // chiama Derivata::scrivi()

    d.leggi();    // chiama Derivata::leggi()
    bd.leggi();   // chiama Base::leggi()
    bdp->leggi(); // chiama Base::leggi()
}