#include <iostream>
using namespace std;


class Flyable
{
public:
    virtual void Fly()
    {
        std::cout << "Flying" << std::endl;
    }
};

class FlyWithWings : public Flyable
{
public:
    void Fly() override
    {
        std::cout << " Fly with wings " << std::endl;
    }
};

class FlyNoWay : public Flyable
{
public:
    void Fly() override
    {
        std::cout << " Icant fly " << std::endl;
    }
};



class Quackable
{
public:
    virtual void MakeQuack()
    {
        std::cout << "Quack" << std::endl;
    }
};
class Quack : public Quackable
{
    void MakeQuack() override
    {
        std::cout << "Quack" << std::endl;
    }
};
class Squick : public Quackable
{
    void MakeQuack() override
    {
        std::cout << "Squeak" << std::endl;
    }
};
class MuteQuack : public Quackable
{
    void MakeQuack() override
    {
        std::cout << "....." << std::endl;
    }
};

class Duck
{
public:

    virtual void Quack()
    {
        cout << "quack" << endl;
    }
    virtual void Swim()
    {
        cout << "can swim" << endl;
    }
    virtual void Fly()
    {
        cout << "can fly" << endl;
    }

    virtual void Display()
    {
        cout << "display" << endl;
    }
    Quackable* quackable;
    Flyable* flyable;

};

class MallarDuck : public Duck
{
    void Display() override
    {
        cout << "good display" << endl;
    }
};

class RedHeadDuck : public Duck
{
    void Display() override
    {
        cout << "red display" << endl;
    }
};

class RubberDuck : public Duck
{
    void Quack() override
    {
        cout << "quick quick" << endl;
    }
    void Fly() override
    {
    }
    void Display() override
    {
        cout << "yellow" << endl;
    }
};
class DecoyDuck : public Duck
{
    void Quack() override
    {
    }
    void Fly() override
    {
    }
    void Display() override
    {
        cout << "bronwe" << endl;
    }
};



void WriteProperties(Duck* duck)
{
    duck->Display();
    duck->Fly();
    duck->Quack();
    duck->Swim();
    cout << endl;

}
int main()
{
    MallarDuck *mallarDuck = new MallarDuck;
    RubberDuck *rubberDuck = new RubberDuck;
    DecoyDuck *decoyDuck = new DecoyDuck;
    RedHeadDuck *redHeadDuck = new RedHeadDuck;

    WriteProperties(redHeadDuck);
    WriteProperties(mallarDuck);
    WriteProperties(decoyDuck);
    WriteProperties(rubberDuck);

}