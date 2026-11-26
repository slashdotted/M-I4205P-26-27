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
    void scrivi(int)
    {
        std::cout << "Derivata::scrivi(int)\n";
    }

    void leggi(int)
    {
        std::cout << "Derivata::leggi(int)\n";
    }

    void scrivi(double v)
    {
        Base::scrivi(v);
    }
};

int main()
{
    Derivata d;
    d.Base::leggi(4.5);
    d.scrivi(4.5);
}