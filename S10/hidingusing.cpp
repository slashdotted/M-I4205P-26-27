#include <iostream>

struct Base
{
    virtual void scrivi(double)
    {
        std::cout << "Base::scrivi(double)\n";
    }

    void leggi(double)
    {
        std::cout << "Base::leggi(double)\n";
    }
};

struct Derivata : public Base
{
    using Base::leggi;
    using Base::scrivi;

    void scrivi(int)
    {
        std::cout << "Derivata::scrivi(int)\n";
    }

    void leggi(int)
    {
        std::cout << "Derivata::leggi(int)\n";
    }
};

int main()
{
    Derivata d;
    d.leggi(4.5);
    d.scrivi(4.5);
}