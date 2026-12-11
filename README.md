# Red-Green Assesability Checker

## Description

**version 1.0**

Program takes the RGB values of two colors and evalutes whether
or not the colors will be hard to distinguish for someone with
Red-Green color blindness.

**version 2.0 Updates**

The program now saves every test and color combination taken
and outputs them into a text file for the user to review. it 
also uses functions, vectors, and arrays to allow for those
capabilities as well as a reusable colorlist during the program.

**version 3.0 Updates**

The program now includes a class for the color instead of a struct.
The program also offers a menu screen that allows you to check all
the current tests that have been ran.
## Developer

Michael Peccorini

## Example

To run the program, give the following commands:

```
g++ --std=c++11 *.cpp -o cvp
./cvp
```

Here is an example of the program running:

```
Red-Green Color Accessibility Checker

Enter the RGB values for Color 1.
Red (0-255): 100
Green (0-255): 100
Blue (0-255): 100

Would you like to save this color for later comparison?
1. Yes
2. No
Enter your choice(1/2): 2

Enter the RGB values for Color 2.
Red (0-255): 100
Green (0-255): 100
Blue (0-255): 100

Would you like to save this color for later comparison?
1. Yes
2. No
Enter your choice(1/2): 2

*These colors are the same*

Would you like to test another pair of colors?
1. Yes
2. No
Enter your choice(1/2): 1

Starting another test...

Enter the RGB values for Color 1.
Red (0-255): 200
Green (0-255): 0
Blue (0-255): 40

Would you like to save this color for later comparison?
1. Yes
2. No
Enter your choice(1/2): 2

Enter the RGB values for Color 2.
Red (0-255): 0
Green (0-255): 200
Blue (0-255): 40

Would you like to save this color for later comparison?
1. Yes
2. No
Enter your choice(1/2): 2

*These colors may be difficult to distinguish for someone with red-green color blindness*

Would you like to test another pair of colors?
1. Yes
2. No
Enter your choice(1/2): 1

Starting another test...

Enter the RGB values for Color 1.
Red (0-255): 255
Green (0-255): 109
Blue (0-255): 180

Would you like to save this color for later comparison?
1. Yes
2. No
Enter your choice(1/2): 1
Name this color: blah

Enter the RGB values for Color 2.
Would you like to use a saved color?
1. Yes
2. No
Enter your choice(1/2): 2
Red (0-255): 200
Green (0-255): 39
Blue (0-255): 156

Would you like to save this color for later comparison?
1. Yes
2. No
Enter your choice(1/2): 2

*These colors may be easier to distinguish for someone with red-green color blindness*

Would you like to test another pair of colors?
1. Yes
2. No
Enter your choice(1/2): 2

Program ended.
```