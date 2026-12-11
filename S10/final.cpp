#include <iostream>

struct Base
{
    virtual void stampa() {}
};

struct Derived final : public Base
{
    void stampa() override {}
};

struct Derived2 : public Base
{
    void stampa() override final {}
};

struct DoubleDerived2 : public Derived2
{
    // void stampa() override;
};

/*struct DoubleDerived : public Derived
{
    void stampa() override {}
};*/

void foo(Derived &d)
{
    d.stampa();
}

int main()
{
}
