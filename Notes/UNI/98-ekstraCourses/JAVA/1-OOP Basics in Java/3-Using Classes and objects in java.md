# Learning goals
- Define classes and object
- Explain their role in OOP
- Describe access and non-access modifiers 

# Recab
An class serves as a blueprint for objects. In a class we define **Properties (attributes)** and **Behaviors (Methods)**

# Illutration of an class
```java
public class Car {
	// Attributes of the class
	String color;
	String model;
	int year;
	// Methods to display car information
	void displayInfo() {
		system.out.println("Car model" + model);
		system.out.println("Car Color" + color);
		system.out.println("Car year" + year);
	}
}
```
This blueprint will be able to make multiple car objects.
They can each have unque attributes but share the same behaivor.

# Subclass
An subclass [[Vigtige Termer/2-Vigtige_Termer#*inheritence*|Inherits]] properties and methods from the parentclass/superclass. Subclasses allows then to make an new class from the parentclass with modified or new features.
To make an subclass in java we use the extends keyword
## Ex. 
An class describing Dog can [[Vigtige Termer/2-Vigtige_Termer#*inheritence*|Inherit]] from a class called Animals.

# Objects
> [!definition] Object
> An object is an instance of a class created when memory is allocaed based on the class defintion. The object is made using class as a blueprint for the object where each attribute in the class can have its unique value.

An example of an object can look like this. The class `Car()` is defined above ([[#Illutration of an class|carClass]]):
```java
public class Main {
	public static void main(String[], args) {
		// creating an object of the car class
		Car myCar = new Car();
		// assign values to the objects attributes
		myCar.color = "Red";
		myCar.model = "Toyota";
		myCar.year = 2020;
		// display the car
		myCar.displayInfo();
	}
}
```

The code can be viewed this way:
- Declaration
	- Car myCar
		- Defines a reference value
- Instatiation
	- New Car()
		- Creates a new object
- Initialization
	- Assigns values to the objects attibutes.
- Method Call
	- myCar.displayInfo()
		- Prints the cars details

# Access Modifiers

Access modifiers are keywords in Java that control the **visibility** and **accessibility** of classes, methods, constructors, and variables.

They are an important part of [[Vigtige Termer/2-Vigtige_Termer#_Encapsulation_|encapsulation]], because they allow you to control which parts of a class can be accessed or modified from other parts of a program.

Java has four levels of access:

|Modifier|Same class|Same package|Subclass outside package|Other packages|
|---|---|---|---|---|
|`public`|✅|✅|✅|✅|
|`protected`|✅|✅|✅|❌|
|_default_|✅|✅|❌|❌|
|`private`|✅|❌|❌|❌|

> **Important:** `protected` has some additional rules when accessed from a subclass in another package. In that case, access is through inheritance rather than through an arbitrary object reference.

---

## Public access modifier

The `public` access modifier provides the **widest level of access**.

A `public` class, method, or variable can be accessed from **any other class**, including classes in different packages.

### Example

```java
public class Car {
    public String model;
}
```

The `model` variable can now be accessed and modified from another class, even if that class is in a different package.

```java
Car car = new Car();

car.model = "Tesla";

System.out.println(car.model);
```

Because `model` is `public`, there are no access restrictions on it.

### When to use `public`

Use `public` when something is intentionally meant to be part of the **public interface** of a class.

However, variables are usually **not** made public. Instead, they are commonly made `private` and accessed through methods such as getters and setters.

---

## Private access modifier

The `private` access modifier provides the **most restricted level of access**.

A `private` member can only be accessed **from within the class where it is declared**.

It cannot be directly accessed from another class, even if that class is in the same package.

### Example

```java
public class Car {
    private String color;

    private void displayColor() {
        System.out.println("Car color is " + color);
    }
}
```

The `color` variable and `displayColor()` method can only be accessed from inside the `Car` class.

For example:

```java
Car car = new Car();

// This will NOT work:
car.color;
```

The compiler will produce an error because `color` is private.

### Using private with getters and setters

A common way to access private variables is by using **getter** and **setter** methods.

```java
public class Car {
    private String color;

    public String getColor() {
        return color;
    }

    public void setColor(String color) {
        this.color = color;
    }
}
```

Now another class can interact with `color` without directly accessing the variable:

```java
Car car = new Car();

car.setColor("Red");

System.out.println(car.getColor());
```

This is a common example of **encapsulation**.

---

## Protected access modifier

The `protected` access modifier allows access:
- Within the **same class**
- Within the **same package**
- From **subclasses**, even when the subclass is in another package

### Example

```java
public class Car {
    protected int year;

    protected void displayYear() {
        System.out.println("The year of the car is " + year);
    }
}
```

Classes in the same package can access `year` and `displayYear()`.

A subclass can also access them:

```java
public class ElectricCar extends Car {

    public void showYear() {
        System.out.println(year);
        displayYear();
    }
}
```

This is useful when you want a class and its subclasses to share certain functionality, while still keeping that functionality hidden from unrelated classes.

> **Note:** `protected` is generally more restrictive than `public`, but less restrictive than `private`.

---

## Default access modifier

Java also has a **default access level**. This is sometimes called **package-private** access.

If you do not specify an access modifier, the member automatically gets default access.

### Example

```java
public class Car {
    String model;

    void displayModel() {
        System.out.println("Car model is " + model);
    }
}
```

Neither `model` nor `displayModel()` has an explicit access modifier.

Therefore, they have **default/package-private access**.

They can be accessed from other classes **within the same package**, but not from classes in other packages.

### Example

```java
// Same package

Car car = new Car();

car.model = "Tesla";
car.displayModel();
```

This works because both classes belong to the same package.

However, if the other class belongs to a different package, the access will not be allowed.

---

# Access modifiers and classes

Access modifiers can also be used with classes.

For **top-level classes**, Java only allows:

- `public`
    
- default/package-private
    

### Public class

```java
public class Car {
}
```

A public class can be accessed from other packages.

### Default class

```java
class Car {
}
```

A class without an access modifier has package-private access and can only be accessed from within the same package.

> `private` and `protected` cannot be used for top-level classes. They can, however, be used for **nested classes**.

---

# Why use access modifiers?

Access modifiers help control how different parts of a program interact with each other.

They are especially important for **encapsulation**.

For example, instead of allowing anyone to directly change a variable:

```java
public int speed;
```

you can restrict access:

```java
private int speed;
```

and control how it is changed:

```java
public void setSpeed(int speed) {
    if (speed >= 0) {
        this.speed = speed;
    }
}
```

This prevents invalid values from being assigned directly.

```java
Car car = new Car();

car.setSpeed(100);
```

The class now has control over how its internal data is modified.


# Non-access modifiers
An non-access modifer is key words that gives extra details to an element and/or influence its behavier while ensuring access level remain unaffected.

## Static modifier
This modifier implies that the member belongs to a class and not to instances. They allow access without creating an object. An static variable is shared to all instances of a class.


### Ex. 
```java
public class Car {
	static int numbersOfCars = 0;
	
	public Car() {
		numbersOfCars++;
	}
	static void displayCount() {
		system.out.println("Total amount of cars" + numberOfCars);
	}
}
```

In this senario it allows the count to be shared by all cars while enabeling display method without creating an object.

## Final modifier
This modifier ensures that the value cannot be changed, a method not being overwritten and a class cannot be subclassed.

```java
public final class Vehicle {
	final int maxSpeed = 120;
	final void displayMaxSpeed() {
		system.out.println("Max speed of Vehicle is " + maxSpeed);
	}
}
```


## Abstract modifer
This modifier is used for classes and methods. They cannot be instantiated and require an extension.
An abstract method must be implemented in an subclass.

### Ex. 
```java
public abstract class Shape {
	abstract void draw();
}

public class Circle extends Shape {
	@Override
}
```