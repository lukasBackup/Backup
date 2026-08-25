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

# Access modifiers
These keywords controls the access; meaning it can control the visiablity and accessablity of **Classes**, **methods** and **Variables**
This helps in [[Vigtige Termer/2-Vigtige_Termer#*Encapsulation*|encapsulation]], and define how different parts of the program reacts.

## Public access modifiers
The public access modifier allows elements and variables to be accessable from any other class and any other package. This makes it accessable from any part of the program.
### Ex. 
```java
public class Car {
	public String model;
}
```
Now the variable model that can hold a string is accessable and modifiable from any part of the program regardlelss of the package it belongs to.

## Private access modifers
This modifier is the complete oppisite it allows restricted access to a element, so its only accessable within the same class.

### Ex.
```java
public class Car {
	private String color;
	private void displayColor() {
		system.out.println("Car color is" + color);
	}
}
```

## Protected access modifier
THis modifier enables access within its own package and even access to subclasses outside the the package

### Ex.
```JAVA
public class Car {
	protected int year;
	protected void displayYear() {
		system.out.println("The year of the car is " + year);
	}
}
```
## Default access modifier
If there is not 