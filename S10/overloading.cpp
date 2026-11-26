#include <iostream>

void foo(int)
{
}

void foo(double)
{
}

namespace bar
{
    void foo(int, int d = 7)
    {
    }
}

struct Oggetto
{
    void muovi()
    {
    }

    void muovi(int)
    {
    }
};

int main()
{
    foo(4);
}