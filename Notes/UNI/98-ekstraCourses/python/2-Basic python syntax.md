## functions
If we have no return value in an function in python, we will get none when calling it after storing it in an variable
```python
def function(name)
	print("hey!" + name)

result = function(thomas)

print(result)

# output :
none
```
None is a special data type found in Python used to indicate that things are empty or that they returned nothing.
## Good code style
Make self-documenting code. What that means is its important to make a code that is so readable that you dont need to explain it all the time.
An example of bad coding style is this:
``` python
def calculate(d):
	q = 3.14
	z = q * (d**2)
	print(z)

# input
>>> calculate(5)
# output:
78.5
```

If we refactored this code it could look like this:
``` python
def circle_area(radius):
	pi = 3.14
	area = pi * (radius**2)
	print(area)
	
# input
>>> circle_area(5)
# output:
78.5
```