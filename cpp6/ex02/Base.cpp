#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"


Base* Base::generate()
{
int r = std::rand() % 10;

    if (r < 3)
        return new A();
    else if (r < 6)
        return new B();
    return new C();
}

void Base::identify(Base* p)
{
    if (dynamic_cast<A*>(p))
        std::cout << "A is type p point" << std::endl;
    else if (dynamic_cast<B*>(p))
        std::cout << "B is type p point" << std::endl;
    else if (dynamic_cast<C*>(p))
        std::cout << "C is type p point" << std::endl;
}
void Base::identify(Base &p)
{
    try
    {
        A clas = dynamic_cast<A&>(p);
        std::cout << "A is type p point" << std::endl;
        return ;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    try
    {
        B clas = dynamic_cast<B&>(p);
        std::cout << "B is type p point" << std::endl;
        return ;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    try
    {
        C clas = dynamic_cast<C&>(p);
        std::cout << "C is type p point" << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
}

Base::~Base() { std::cout << "Base destructor called" << std::endl; }