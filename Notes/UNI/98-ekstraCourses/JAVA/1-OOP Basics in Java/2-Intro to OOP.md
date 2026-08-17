# Learning goals
- Define classes and object
- Describe properties and methods
- Explain [[Vigtige Termer/2-Vigtige_Termer#*inheritence*|Inheritence]], [[Vigtige Termer/2-Vigtige_Termer#*Encapsulation*|encapsulation]] and [[Vigtige Termer/2-Vigtige_Termer#*Polymorphism*|polymorphism]]

# Key parts of classes and objects
> [!definetion] Object
>  - Comprises defining characteristics
>  - Performs actions
>  - Has unique characteristics


> [!definetion] Class
>  - Serves as blueprint for creating objects
>  - Defines characteristics

> [!definetion] Properties 
>  - Characteristics or attributes of an object
>  -  This is unique to each object

Example of properties for an object (car) could be
- color
- Speed
- Model

> [!definetion] Methods 
>  - Actions performed by an object

Examples of methods for an object (car) could be:
- Driving
- Honking
- Parking

## [[Vigtige Termer/2-Vigtige_Termer#*inheritence*|Inheritence]]
Inheritance is a way to create new classes based on exiting classes.
You can see it as an family tree where each class is build from a parent class.
If we take the car example an tree could look like this:
![[Pasted image 20260817153943.png]]
The car class can build sub classes like {Electric car, Sports car}. Where the sub classes have their own properties while also inheriting the properties from the paraent class. 

## [[Vigtige Termer/2-Vigtige_Termer#*Encapsulation*|Encapsulation]]
Encapsulation is the act of bundling an class data and methods into an single unit, the unit is typically an class.
What makes it special is that it hides the external details and only exposes the nesserarry information.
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