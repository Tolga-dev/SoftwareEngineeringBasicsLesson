# Software Engineering 
### Class 1

* To learn how 
  * large software developed
  * software development stages
  * oop software engineering
  * uml
  * design patterns
  * architecting designing software
  * testing 

### Classes and Objects
* Object
  * a chunk of structured data with properties and behaviour
* Class
  * unit of abstraction 
  
java objects
```java
  class Car
  {
      String type;
      String model;
      int Speed;

      Car(String type, String model, int Speed)
      {
          this.Speed = Speed;
          this.type = type;
          this.model = model;
      }
  }
```

### Polymorphism
a property of object software by which an abstract operation may be performed in different ways in different
class


c++
```c++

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

```

Java
```javascript

class Animal {
  public void animalSound() {
    System.out.println("The animal makes a sound");
  }
}

class Pig extends Animal {
  public void animalSound() {
    System.out.println("The pig says: wee wee");
  }
}

class Dog extends Animal {
  public void animalSound() {
    System.out.println("The dog says: bow wow");
  }
}

class Main {
  public static void main(String[] args) {
    Animal myAnimal = new Animal();  // Create a Animal object
    Animal myPig = new Pig();  // Create a Pig object
    Animal myDog = new Dog();  // Create a Dog object
    myAnimal.animalSound();
    myPig.animalSound();
    myDog.animalSound();
  }
}

```
Java
``` Java

class Car
{
    String type;
    String model;
    int Speed;

    Car(String type, String model, int Speed)
    {
        this.Speed = Speed;
        this.type = type;
        this.model = model;
    }
    public void WriteUrName()
    {
        System.out.println("brum brum");
    }
}

class BigCar extends Car
{

    BigCar(String type, String model, int Speed)
    {
        super(type, model, Speed);

    }

    public void WriteUrName()
    {
        System.out.println("brom brom");
    }
}


public class helloWorld {

    public static void WriteNames(Car car)
    {
         System.out.println(car.Speed);
         System.out.println(car.type);
         System.out.println(car.model);
         car.WriteUrName();
         System.out.println("");
    }



    public static void main(String[] args) {
        Car car = new Car("Ford", "Focus", 10);
        BigCar bigCar = new BigCar("hello", "foo", 110);
        WriteNames(car);
        WriteNames(bigCar);
    }
}
```

* Superclass
  * contain features common

* Inheritance hierarchies
  * relationships

* Inheritance
  * implicit possession by all subclasses of features defines in its superclasses

* Isa rule
  * always check generalizations to ensure they obey the isa rule
  
* example for hierarchy ->
  * math
    * shape
      * shape 2d
      * shape 3d
    * point
    * matrix

For example, a Queue class may be a sub-class of a LinkedList class (since a linked list can certainly be used to implement a queue). That is an is-a relationship. Everything that you can do to the linked list, you should be able to do to the queue.

However, the queue class may also hold other information such as the number of items in the linked list (for efficiency).

To that end, it may also define a member variable called size. That would be a has-a relationship - the queue is not a subclass of the integer, it simply contains an integer.


* abstract classes and methods
  * an operation should be declared to exist at the highest class in the hierarchy where it makes sense
  

* modularity
  * code can be constructed entirely of classes

* encapsulation
  * details can be hidden in classes
  * this give rise to information hiding

### Concepts that define object orientation

* Identity
  * objects are distinct from each other
* Classes
  * set of objects
* Inheritance
  * features in a hierarchy inherit from superclasses to subclasses
* Polymorphism
  * Several methods can have the same name and implement the same abstract operation
* Interfaces
  * like abstract classes but cannot have executable statements



