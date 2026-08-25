Non-access modifiers are keywords in Java that provide **additional information about a class, method, variable, or other element**. They can change the **behavior** or characteristics of an element without directly controlling who can access it.

Some of the most common non-access modifiers are:

- `static`
- `final`
- `abstract`
    
> **Difference:** Access modifiers such as `public` and `private` control **who can access something**, while non-access modifiers control **how something behaves or is used**.

---

# Static modifier

The `static` modifier means that a member belongs to the **class itself rather than to individual objects (instances)**.

This means you can access a `static` member without creating an object of the class.

A `static` variable is also **shared between all instances** of the class.

## Example

```java
public class Car {
    static int numberOfCars = 0;

    public Car() {
        numberOfCars++;
    }

    static void displayCount() {
        System.out.println("Total amount of cars: " + numberOfCars);
    }
}
```

You can create several `Car` objects:

```java
Car car1 = new Car();
Car car2 = new Car();
Car car3 = new Car();
```

Because `numberOfCars` is `static`, there is only **one copy** of the variable shared by all three cars.

The count can also be accessed without creating a `Car` object:

```java
Car.displayCount();
```

This would output:

```text
Total amount of cars: 3
```

## Why use `static`?

`static` is useful when something should belong to the **class as a whole** rather than to individual objects.

For example:

```java
Math.PI
```

`PI` does not belong to a particular `Math` object. It belongs to the `Math` class.

---

# Final modifier

The `final` modifier is used to prevent something from being changed or extended.

Its behavior depends on what it is applied to:

- A **variable** cannot be reassigned.
    
- A **method** cannot be overridden.
    
- A **class** cannot be inherited from.
    

## Final variable

A `final` variable can only be assigned once.

```java
public class Vehicle {
    final int maxSpeed = 120;
}
```

After `maxSpeed` has been assigned, it cannot be changed:

```java
Vehicle vehicle = new Vehicle();

// This will NOT work:
vehicle.maxSpeed = 150;
```

This is useful for values that should remain constant.

## Final method

A `final` method cannot be **overridden** by a subclass.

```java
public class Vehicle {
    final void displayMaxSpeed() {
        System.out.println("Maximum speed of vehicle");
    }
}
```

A subclass can still use the method, but it cannot provide its own implementation of it.

## Final class

A `final` class cannot be extended by another class.

```java
public final class Vehicle {
}
```

This means the following is not allowed:

```java
public class Car extends Vehicle {
}
```

The compiler will produce an error because `Vehicle` is `final`.

## Why use `final`?

`final` is useful when you want to make sure that something **cannot be changed, overridden, or inherited**.

---

# Abstract modifier

The `abstract` modifier is used with **classes and methods**.

An `abstract` class:

- Cannot be instantiated directly.
    
- Is intended to be used as a base class.
    
- Can contain abstract and non-abstract methods.
    

An `abstract` method has **no implementation** in the class where it is declared.

A subclass must provide an implementation for the abstract method, unless the subclass is also abstract.

## Example

```java
public abstract class Shape {
    abstract void draw();
}
```

Because `Shape` is abstract, you cannot create an object directly:

```java
// This will NOT work:
Shape shape = new Shape();
```

Instead, another class can extend `Shape` and implement the `draw()` method:

```java
public class Circle extends Shape {

    @Override
    void draw() {
        System.out.println("DRAWING CIRCLE");
    }
}
```

Now a `Circle` object can be created:

```java
Circle circle = new Circle();

circle.draw();
```

Output:

```text
DRAWING CIRCLE
```

## Why use `abstract`?

`abstract` is useful when you want to define a **general structure or contract** that subclasses must follow.

For example, different shapes may all need a `draw()` method, but each shape can implement it differently:

```java
public abstract class Shape {
    abstract void draw();
}

public class Circle extends Shape {
    @Override
    void draw() {
        System.out.println("Drawing a circle");
    }
}

public class Square extends Shape {
    @Override
    void draw() {
        System.out.println("Drawing a square");
    }
}
```

Both classes have a `draw()` method, but each provides its own implementation.
