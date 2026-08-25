Access modifiers are keywords in Java that control the **visibility** and **accessibility** of classes, methods, constructors, and variables.

They are an important part of [[Vigtige Termer/2-Vigtige_Termer#_Encapsulation_|encapsulation]], because they allow you to control which parts of a class can be accessed or modified from other parts of a program.

Java has four levels of access:

| Modifier    | Same class | Same package | Subclass outside package | Other packages |
| ----------- | ---------- | ------------ | ------------------------ | -------------- |
| `public`    | YES        | YES          | YES                      | YES            |
| `protected` | YES        | YES          | YES                      | NO             |
| _default_   | YES        | YES          | NO                       | NO             |
| `private`   | YES        | NO           | NO                       | NO             |

> **Important:** `protected` has some additional rules when accessed from a subclass in another package. In that case, access is through inheritance rather than through an arbitrary object reference.

---

# Public access modifier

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