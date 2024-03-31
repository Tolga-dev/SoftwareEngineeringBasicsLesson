#include <iostream>


class Person // basic object
{
public:
    explicit Person(std::string& _dateOfBirth, std::string& _name)
    {
        dateOfBirth = _dateOfBirth;
        name = _name;
    }

    std::string GetBirthOfDay()
    {
        return dateOfBirth;
    }
    std::string GetName()
    {
        return name;
    }
    static unsigned long GetLength(const std::basic_string<char>& refString) // basic example for operation
    {
        return refString.length();
    }

private:
    std::string dateOfBirth; // attributes
    std::string name;

};

class BadPerson : public Person
{
public:
    BadPerson(std::string &dateOfBirth, std::string &name) : Person(dateOfBirth, name) {

    }

    void Action()
    {
        std::cout << "Bad Action" << std::endl;
    }


};

class GoodPerson : public Person
{
public:
    GoodPerson(std::string &dateOfBirth, std::string &name) : Person(dateOfBirth, name) {

    }

    void Action()
    {
        std::cout << "Good Action" << std::endl;
    }

};


int main() {

    std::string dateOfBirth = "312";
    std::string name = "sex";

    Person firstPerson(dateOfBirth, name);

    std::cout << firstPerson.GetBirthOfDay() << std::endl;
    std::cout << firstPerson.GetName() << std::endl;
    std::cout << Person::GetLength(firstPerson.GetName()) << std::endl;

    name = "good";
    GoodPerson goodPerson(dateOfBirth, name);
    goodPerson.Action();

    name = "bad";
    BadPerson badPerson(dateOfBirth, name);
    badPerson.Action();


    return 0;
}
