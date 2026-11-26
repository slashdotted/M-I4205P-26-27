#include <iostream>

struct Interfaccia
{
    virtual ~Interfaccia()
    {
        std::cout << "Interfaccia::~Interfaccia()\n";
    }
};

struct Contenitore : public Interfaccia
{
    Contenitore(int v) : m_valore{new int{v}}
    {
        std::cout << "Contenitore::Contenitore(" << v << ")\n";
    }

    ~Contenitore()
    {
        std::cout << "Contenitore::~Contenitore(" << *m_valore << ")\n";
        delete m_valore;
    }

    Contenitore(const Contenitore &) = delete;
    Contenitore &operator=(const Contenitore &) = delete;

private:
    int *m_valore;
};

void pulisci(Interfaccia *i)
{
    std::cout << "Rilascio le risorse dell'oggetto\n";
    delete i;
}

int main()
{
    Contenitore c{7};
    Contenitore *d{new Contenitore{9}};
    std::cout << "-------------------\n";
    // delete d;
    pulisci(d);
    std::cout << "-------------------\n";
}