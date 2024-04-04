package class1.Java;

interface Engine
{
    int EnginePower = 10;
    void EnginePowerDebug();
}

class Car implements Engine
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
    public void EnginePowerDebug()
    {
        System.out.println(EnginePower*2);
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
         car.EnginePowerDebug();
         System.out.println("");
    }



    public static void main(String[] args) {
        Car car = new Car("Ford", "Focus", 10);
        BigCar bigCar = new BigCar("hello", "foo", 110);
        WriteNames(car);
        WriteNames(bigCar);
    }
}
