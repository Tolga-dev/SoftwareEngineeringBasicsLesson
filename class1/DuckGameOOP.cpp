#include <iostream>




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
    virtual void Swim()
    {
        std::cout << "Swim" << std::endl;
    }
    virtual void Display()
    {
        std::cout << "Display" << std::endl;
    }
    virtual void PerformQuack()
    {
        quackable->MakeQuack();
    };
    virtual void PerformFly()
    {
        flyable->Fly();
    };
    virtual void SetQuack(Quackable* newQuackable)
    {
        free(quackable);
        quackable = newQuackable;
    }
    virtual void SetFly(Flyable* newFlyable)
    {
        free(flyable);
        flyable = newFlyable;
    }

    Quackable *quackable;
    Flyable *flyable;
};

class MallardDuck : public Duck
{
public:
    MallardDuck()
    {
        quackable = new Quack();
        flyable = new FlyWithWings();
    }
    void Display() override
    {
        std::cout << "Mallar Duck" << std::endl;
    }
};

class RedHeadDuck : public Duck
{
public:
    RedHeadDuck()
    {
        quackable = new Quack();
        flyable = new FlyWithWings();
    }
    void Display() override
    {
        std::cout << "Red Head Duck" << std::endl;
    }
};

class RubberDuck : public Duck
{
public:
    RubberDuck()
    {
        quackable = new Squick();
        flyable = new FlyNoWay();
    }

    void Display() override
    {
        std::cout << "Rubber Duck" << std::endl;
    }

};
class DecoyDuck : public Duck
{
public:
    DecoyDuck()
    {
        quackable = new MuteQuack();
        flyable = new FlyNoWay();
    }
    void Display() override
    {
        std::cout << "Decoy Duck" << std::endl;
    }
};


class Plane
{
public:
    virtual void PerformFly()
    {
        flyable->Fly();
    };
    Flyable *flyable;
};

class AirForce : public Plane
{
public:
    AirForce()
    {
        flyable = new Flyable();
    }
};
class AirBus : public Plane
{
public:
    AirBus()
    {
        flyable = new Flyable();
    }
};


void Debugger(Duck* duck)
{
    duck->Display();
    duck->PerformFly();
    duck->PerformQuack();
    duck->Swim();
    std::cout << std::endl;
}

void DebuggerPlane(Plane* plane)
{
    plane->PerformFly();
    std::cout << std::endl;
}
int main() {


    auto *mallardDuck = new MallardDuck();
    auto *redHeadDuck = new RedHeadDuck();
    auto *rubberDuck = new RubberDuck();
    auto *decoyDuck = new DecoyDuck();

    Debugger(mallardDuck);
    Debugger(redHeadDuck);
    Debugger(rubberDuck);
    Debugger(decoyDuck);

    mallardDuck->SetQuack(new MuteQuack());
    mallardDuck->SetFly(new FlyNoWay());
    Debugger(mallardDuck);

    auto *airPlane = new AirBus();
    auto *airForce = new AirForce();
    DebuggerPlane(airForce);
    DebuggerPlane(airPlane);


    return 0;
}
