#pragma once
#include <string>
#include <iostream>

class IWithName
{
public:
    virtual std::string classname() const = 0; // Pure virtual
};

class AbstractHello
{
public:
    virtual void sayHello() const
    {
        std::cout << "Hello\n";
    }

    virtual void sayGoodBye() const = 0;
};

class Employee : public IWithName, public AbstractHello
{
public:
    Employee(std::string name, std::string institute, int nr);
    ~Employee();
    std::string name() const;
    std::string institute() const;
    int employeenr() const;
    std::string classname() const override;
    void sayGoodBye() const override
    {
        //...
    }

protected:
    std::string m_name;
    std::string m_institute;
    int m_employeenr;
};
