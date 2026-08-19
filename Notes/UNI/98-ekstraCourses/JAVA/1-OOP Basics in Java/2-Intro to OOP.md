# Learning goals
- Define classes and object
- Describe properties and methods
- Explain [[Vigtige Termer/2-Vigtige_Termer#*inheritence*|Inheritence]], [[Vigtige Termer/2-Vigtige_Termer#*Encapsulation*|encapsulation]] and [[Vigtige Termer/2-Vigtige_Termer#*Polymorphism*|polymorphism]]

# Key Parts of Classes and Objects

> [!definition] Object  
> An **object** is an instance of a class. It:
> 
> - Has **properties** that describe its state
> - Has **methods** that define its behavior
> - Has its own unique values for its properties

For example, a specific car could be an object:

```
Car myCar
Color: Red
Speed: 80 km/h
Model: Tesla Model 3
```

Another car could be a separate object with different property values.

---

> [!definition] Class  
> A **class** is a blueprint used to create objects.
> 
> - Defines which properties an object has
> - Defines which methods an object can use
> - Describes the common structure and behavior of its objects

For example, a `Car` class could define:

```
Car
├── Properties
│   ├── color
│   ├── speed
│   └── model
│
└── Methods
    ├── drive()
    ├── honk()
    └── park()
```

The class is the blueprint, while the objects are the actual cars created from that blueprint.

---

> [!definition] Property  
> A **property** is a characteristic or piece of data belonging to an object.
> 
> Different objects created from the same class can have different property values.

For a `Car` object, properties could include:

- `color`
- `speed`
- `model`

For example:

```
Car 1
Color: Red
Speed: 80 km/h

Car 2
Color: Blue
Speed: 120 km/h
```

Both objects are created from the same `Car` class, but they have different property values.

---

> [!definition] Method  
> A **method** is an action or behavior that an object can perform.
> 
> Methods define what an object **can do**.

For a `Car` object, methods could include:

- `drive()`
- `honk()`
- `park()`

## [[Vigtige Termer/2-Vigtige_Termer#*inheritence*|Inheritence]]
**Inheritance** is a mechanism where a new class is based on an existing class.

The existing class is called the **parent/superclass**, while the new class is called the **child/subclass**.

You can think of inheritance as a family tree:
![[Pasted image 20260817153943.png]]
The car class can build sub classes like {Electric car, Sports car}. Where the sub classes have their own properties while also inheriting the properties from the paraent class. 

## [[Vigtige Termer/2-Vigtige_Termer#*Encapsulation*|Encapsulation]]
**Encapsulation** is the practice of bundling an object's data and methods together while controlling access to its internal state.

It means that the internal implementation of an object can be **hidden from the outside**.

The user interacts with the object's public interface instead of directly manipulating its internal data.
### Ex. TV
You can operate the TV using an remote (turn on and off). But you do not need to know how the TV works inside, how the screen displays image or how the inferred light works.

This is encapsulation. You act with the remote to the external parts while the internal process is hidden to you.

## [[Vigtige Termer/2-Vigtige_Termer#*Polymorphism*|Polymorphism]]
Polymorphism allows objects to be treated as instences of its parent class, this means that objects can be accessed from the same interface. It also lets one method act with multible types of objects

### Ex Rocket, helicopter
An example could be that an helicopter and an rocket have the same method called fly that makes them fly.

They both fly but when the helictoper calls the fly method it uses its blade roters and then lift off.
While when the rocket calls the fly method it uses its engines to then launch into space.

Even though they have the same method each behave differently. based on its type.

# Understand using bookstore example

## Book class
This serves as the general blueprint for all books
with properties such as:
- Title
- Auther 
- Price
### Methods
An method to **display books details**
An method to **apply an discount**
## Customer class
This serves as the general blueprint for the customer that looks for an book.
With the properties such as:
- Name
- Email
- Address
### Methods
An method could **create an account**
An method could **Process an Order**

## Each metod
These methods defines the class behavior by:
- providing functionalities to the class
- Define how to perform an certan task

## [[Vigtige Termer/2-Vigtige_Termer#*inheritence*|Inheritence]], [[Vigtige Termer/2-Vigtige_Termer#*Encapsulation*|Encapsulation]], [[Vigtige Termer/2-Vigtige_Termer#*Polymorphism*|Polymorphism]]
### [[Vigtige Termer/2-Vigtige_Termer#*inheritence*|Inheritence]]
An example of inheritence could be an E-book class could that inherit the book class properties
### [[Vigtige Termer/2-Vigtige_Termer#*Encapsulation*|Encapsulation]]
Here this could protect sensitive data like passwords, define private properties and provide controlled access
### [[Vigtige Termer/2-Vigtige_Termer#*Polymorphism*|Polymorphism]]
Polymorphism could enable different object to share an common interface like a payment method interface

# Quick Summary

|Concept|Meaning|Example|
|---|---|---|
|**Class**|Blueprint for creating objects|`Car`|
|**Object**|Instance of a class|`myCar`|
|**Property**|Data describing an object|`color`, `speed`|
|**Method**|Behavior/action of an object|`drive()`|
|**Inheritance**|Creating a class from another class|`ElectricCar` → `Car`|
|**Encapsulation**|Hiding internal data and controlling access|`private balance`|
|**Polymorphism**|Same interface, different implementations|`pay()` for different payment methods|