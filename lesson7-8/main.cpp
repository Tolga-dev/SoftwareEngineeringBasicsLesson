#include <iostream>
// adapter pattern

using namespace std;


class Turkey
{
public:
    virtual void f();
    virtual void h();
};
void Turkey::f() {}
void Turkey::h() {}

class Duck
{
public:
    virtual void f();
    virtual void h();
};
void Duck::h() {}
void Duck::f() {}


class TurkeyAdapter : Duck
{
public:
    Turkey* turkey;
    TurkeyAdapter(Turkey* turkeyInGame) : turkey(turkeyInGame)
    {

    }
    void f()
    {
        turkey->f();
    }
    void h()
    {
        turkey->f();
    }
};



class MallarDuck : public Duck
{
public:
    void f() override
    {
        cout << "f" << endl;
    }
    void h() override
    {
        cout << "h" << endl;
    }
};



int main()
{
    cout << "sex" << endl;
}