# RGB Color Distinguisher

## Description

**version 1.0**

This program analyzes two colors to see if they are susceptible to red, green, or blue colorblindness, and then compares both colors to see if they are distinguishable from each other. 
If both colors are not distinguishable from each other, the program will loop back to the start.


## Developer

Carson Wilson

## Example

To run the program, give the following commands:

```
g++ --std=c++11 *.cpp -o cvp
./cvp
```

Here is an example of the program running:

```
RGB Color Distinguisher: Analyze two colors to see if they are susceptible to red, green, or blue colorblindness, and compare both colors to see if they are distinguishable from each other.
If the two colors cannot be distinguished from each other, you will be asked to input a new set of colors.

Please enter the R(ed)G(reen)B(lue) values of two colors.
Values should be separated with spaces, and must be whole numbers between 0 and 255.
Color 1 RGB values:
250 45 137
Color 2 RGB values:
150 234 16
Color 1: ( 250, 45, 137 )
This color is most susceptible to red colorblindness. (Protanomaly/Protanopia)

Color 2: ( 150, 234, 16 )
This color is most susceptible to green colorblindness. (Deutranomaly/Deuteranopia)

Both colors have RGB values distant enough to be properly distinguishable from each other.
```

**version 2.0 Updates**

This program is now compatible with hexadecimal colors, with hexadecimal values being converted to RGB values that the program can use.
Users will be prompted if they want to use RGB or hexadecimal values at the start of the program.
The program can now also save distinguishable color values to other files using fstream.
Users will be given the option to save two color values if they are determined to be distinguishable from each other.
Functions have been added for determining colorblindness a color is most susceptible to, and for determining how close two red, green, or blue values are to each other.
Fixed a bug where the program would loop if only the blue values of the colors were distant from each other.