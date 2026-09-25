#include <iostream>
using namespace std;

int main()
{
    int colorOneRed;
    int colorOneGreen;
    int colorOneBlue;
    int colorTwoRed;
    int colorTwoGreen;
    int colorTwoBlue;

    bool redClose = false;
    bool greenClose = false;
    bool blueClose = false;
    bool distinguishableColor = false;

cout << "RGB Color Distinguisher: Analyze two colors to see if they are susceptible to red, green, or blue colorblindness, and compare both colors to see if they are distinguishable from each other.\n";
cout << "If the two colors cannot be distinguished from each other, you will be asked to input a new set of colors.\n\n";
cout << "Please enter the R(ed)G(reen)B(lue) values of two colors.\n";
cout << "Values should be separated with spaces, and must be whole numbers between 0 and 255.\n";
do{
    cout << "Color 1 RGB values:\n";
    cin >> colorOneRed >> colorOneGreen >> colorOneBlue;
    cout << "Color 2 RGB values:\n";
    cin >> colorTwoRed >> colorTwoGreen >> colorTwoBlue;
    
    cout << "Color 1: ( " << colorOneRed << ", " << colorOneGreen << ", " << colorOneBlue << " )\n";
    if ( (colorOneRed >= colorOneGreen && colorOneRed >= colorOneBlue) && ( (colorOneRed * 2) - colorOneGreen - colorOneBlue >= 50) ) {
        cout << "This color is most susceptible to red colorblindness. (Protanomaly/Protanopia)\n\n";
    }
    else if ( (colorOneGreen >= colorOneRed && colorOneGreen >= colorOneBlue) && ( (colorOneGreen * 2) - colorOneRed - colorOneBlue >= 50) ) {
        cout << "This color is most susceptible to green colorblindness. (Deutranomaly/Deuteranopia)\n\n";
    }
    else if ( (colorOneBlue >= colorOneRed && colorOneBlue >= colorOneGreen) && ( (colorOneBlue *2) - colorOneRed - colorOneGreen >= 50) ) {
        cout << "This color is most susceptible to blue colorblindness. (Tritanomaly/Tritanopia)\n\n";
    }
    else{
        cout << "The values of this color are very close to each other, making the color monochrome.\n\n";
    }

    cout << "Color 2: ( " << colorTwoRed << ", " << colorTwoGreen << ", " << colorTwoBlue << " )\n";
    if ( (colorTwoRed >= colorTwoGreen && colorTwoRed >= colorTwoBlue) && ( (colorTwoRed * 2) - colorTwoGreen - colorTwoBlue >= 50) ) {
        cout << "This color is most susceptible to red colorblindness. (Protanomaly/Protanopia)\n\n";
    }
    else if ( (colorTwoGreen >= colorTwoRed && colorTwoGreen >= colorTwoBlue) && ( (colorTwoGreen * 2) - colorTwoRed - colorTwoBlue >= 50) ) {
        cout << "This color is most susceptible to green colorblindness. (Deutranomaly/Deuteranopia)\n\n";
    }
    else if ( (colorTwoBlue >= colorTwoRed && colorTwoBlue >= colorTwoGreen) && ( (colorTwoBlue *2) - colorTwoRed - colorTwoGreen >= 50) ) {
        cout << "This color is most susceptible to blue colorblindness. (Tritanomaly/Tritanopia)\n\n";
    }
    else{
        cout << "The values of this color are very close to each other, making the color monochrome.\n\n";
    }

    if (colorOneRed - colorTwoRed <= 25 && colorOneRed - colorTwoRed >= -25) {
        redClose = true;
    }
    else{
        redClose = false;
    }

    if (colorOneGreen - colorTwoGreen <= 25 && colorOneGreen - colorTwoGreen >= -25) {
        greenClose = true;
    }
    else{
        greenClose = false;
    }

    if (colorOneBlue - colorTwoBlue <= 25 && colorOneBlue - colorTwoBlue >= -25) {
        blueClose = true;
    }
    else{
        blueClose = false;
    }

    if (redClose == true && greenClose == true && blueClose == true) {
        cout << "Both colors have very similar RGB values, and may be difficult to distinguish.\n\n";
        distinguishableColor = false;
    }
    else if (redClose == false || greenClose == false || blueClose || false){
        cout << "Both colors have RGB values distant enough to be properly distinguishable from each other.\n";
        distinguishableColor = true;
    }

    if (distinguishableColor == false) {
    cout << "Please enter a new set of colors. \n";
    }

}while(distinguishableColor == false);
  return 0;
}
