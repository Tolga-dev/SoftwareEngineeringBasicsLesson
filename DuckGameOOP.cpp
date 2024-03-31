#include <iostream>

class Duck
{
public:
    virtual void Quack()
    {
        std::cout << "Quack" << std::endl;
    }
    virtual void Swim()
    {
        std::cout << "Swim" << std::endl;
    }
    virtual void Display()
    {
        std::cout << "Display" << std::endl;
    }
    virtual void Fly()
    {
        std::cout << "Fly" << std::endl;
    }
};

class MallardDuck : public Duck
{
    void Display() override
    {
        std::cout << "Mallar Duck" << std::endl;
    }
};

class RedHeadDuck : public Duck
{
    void Display() override
    {
        std::cout << "Red Head Duck" << std::endl;
    }
};

class RubberDuck : public Duck
{
    void Display() override
    {
        std::cout << "Rubber Duck" << std::endl;
    }
    void Quack()override
    {
    }

};
class DecoyDuck : public Duck
{
    void Display() override
    {
        std::cout << "Decoy Duck" << std::endl;
    }
    void Quack()override
    {
    }
    void Fly()override
    {
    }

};

void Debugger(Duck& duck)
{
    duck.Display();
    duck.Fly();
    duck.Quack();
    duck.Swim();
    std::cout << std::endl;
}

int main() {

    MallardDuck mallardDuck;
    RedHeadDuck redHeadDuck;
    RubberDuck rubberDuck;
    DecoyDuck decoyDuck;

    Debugger(mallardDuck);
    Debugger(redHeadDuck);
    Debugger(rubberDuck);
    Debugger(decoyDuck);

    return 0;
}
