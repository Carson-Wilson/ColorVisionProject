#include <iostream>
#include <vector>
#include <limits>
#include <fstream>

using namespace std;

void hexToRGB (vector <string>, int &, int &, int &);
bool colorblindCheck (int, int, int);
bool isClose(int,int);
void displayRGB(vector <int>);

int main()
{
    fstream saveValues;

    vector <int> colorOne;
    vector <int> colorTwo;
    int colorOneRed;
    int colorOneGreen;
    int colorOneBlue;
    int colorTwoRed;
    int colorTwoGreen;
    int colorTwoBlue;

    char choice;
    char fileChoice;

    vector <string> hexOne;
    vector <string> hexTwo;
    string displayHexOne;
    string displayHexTwo;
    string hexRed1;
    string hexGreen1;
    string hexBlue1;
    string hexRed2;
    string hexGreen2;
    string hexBlue2;
    string fileName;

    bool redClose = false;
    bool greenClose = false;
    bool blueClose = false;
    bool distinguishableColor = false;
    bool filechoice = false;
    bool hexChosen = false;

cout << "RGB Color Distinguisher: Analyze two colors to see if they are susceptible to red, green, or blue colorblindness, and compare both colors to see if they are distinguishable from each other.\n";
cout << "If the two colors cannot be distinguished from each other, you will be asked to input a new set of colors. (Hex values can also be used.)\n\n";
do{
    cout << "Do you want to enter the values of your colors in hexadecimal? (y for yes)\n";
    cin >> choice;
    if(choice == 'y' || choice == 'Y') {
        hexChosen = true;
            cout << "Please enter the hexadecimal values of two colors. (Example: 00(red) 1b(green) ff(blue)\n";
                cout << "Color 1 Hex values:\n";
                cin >> hexRed1 >> hexGreen1 >> hexBlue1;
            displayHexOne = "#" + hexRed1 + hexGreen1 + hexBlue1;
            hexOne.push_back(hexRed1);
            hexOne.push_back(hexGreen1);
            hexOne.push_back(hexBlue1);
                cout << "Color 2 Hex values:\n";
                cin >> hexRed2 >> hexGreen2 >> hexBlue2;
            displayHexTwo = "#" + hexRed2 + hexGreen2 + hexBlue2;
            hexTwo.push_back(hexRed2);
            hexTwo.push_back(hexGreen2);
            hexTwo.push_back(hexBlue2);

            cout << "Color 1: " << displayHexOne << endl;
            hexToRGB(hexOne, colorOneRed, colorOneGreen, colorOneBlue);
            colorOne.push_back(colorOneRed << colorOneGreen << colorOneBlue);
            if (colorblindCheck(colorOneRed,colorOneGreen,colorOneBlue) == true) {
                cout << "This color is most susceptible to red colorblindness. (Protanomaly/Protanopia)\n\n";
            }
            else if (colorblindCheck(colorOneGreen,colorOneRed,colorOneBlue) == true) {
                cout << "This color is most susceptible to green colorblindness. (Deutranomaly/Deuteranopia)\n\n";
            }
            else if (colorblindCheck(colorOneBlue,colorOneGreen,colorOneRed) == true){
                cout << "This color is most susceptible to blue colorblindness. (Tritanomaly/Tritanopia)\n\n";
            }
            else{
                cout << "The values of this color are very close to each other, making the color monochrome.\n\n";
            }
            cout << "Color 2: " << displayHexTwo << endl;
            if ( colorblindCheck(colorTwoRed,colorTwoGreen,colorTwoBlue) == true) {
                cout << "This color is most susceptible to red colorblindness. (Protanomaly/Protanopia)\n\n";
            }
            else if ( colorblindCheck(colorTwoGreen,colorTwoRed,colorTwoBlue) == true) {
                cout << "This color is most susceptible to green colorblindness. (Deutranomaly/Deuteranopia)\n\n";
            }
            else if ( colorblindCheck(colorTwoBlue,colorTwoGreen,colorTwoRed) == true) {
                cout << "This color is most susceptible to blue colorblindness. (Tritanomaly/Tritanopia)\n\n";
            }
            else{
                cout << "The values of this color are very close to each other, making the color monochrome.\n\n";
            }
            hexToRGB(hexTwo, colorTwoRed, colorTwoGreen, colorTwoBlue);
            colorTwo.push_back(colorTwoRed << colorTwoGreen << colorTwoBlue);
        }
    else{
    cout << "Please enter the R(ed)G(reen)B(lue) values of two colors.\n";
    cout << "Values should be separated with spaces, and must be whole numbers between 0 and 255.\n";
    cout << "Color 1 RGB values:\n";
    cin >> colorOneRed >> colorOneGreen >> colorOneBlue;
    colorOne.push_back(colorOneRed << colorOneGreen << colorOneBlue);
    cout << "Color 2 RGB values:\n";
    cin >> colorTwoRed >> colorTwoGreen >> colorTwoBlue;
    colorTwo.push_back(colorTwoRed << colorTwoGreen << colorTwoBlue);
    }
    if (hexChosen == false){
    cout << "Color 1: ( " << colorOneRed << ", " << colorOneGreen << ", " << colorOneBlue << " )\n";
    if (colorblindCheck(colorOneRed,colorOneGreen,colorOneBlue) == true) {
        cout << "This color is most susceptible to red colorblindness. (Protanomaly/Protanopia)\n\n";
    }
    else if (colorblindCheck(colorOneGreen,colorOneRed,colorOneBlue) == true) {
        cout << "This color is most susceptible to green colorblindness. (Deutranomaly/Deuteranopia)\n\n";
    }
    else if (colorblindCheck(colorOneBlue,colorOneGreen,colorOneRed) == true){
        cout << "This color is most susceptible to blue colorblindness. (Tritanomaly/Tritanopia)\n\n";
    }
    else{
        cout << "The values of this color are very close to each other, making the color monochrome.\n\n";
    }

    cout << "Color 2: ( " << colorTwoRed << ", " << colorTwoGreen << ", " << colorTwoBlue << " )\n";
    if ( colorblindCheck(colorTwoRed,colorTwoGreen,colorTwoBlue) == true) {
        cout << "This color is most susceptible to red colorblindness. (Protanomaly/Protanopia)\n\n";
    }
    else if ( colorblindCheck(colorTwoGreen,colorTwoRed,colorTwoBlue) == true) {
        cout << "This color is most susceptible to green colorblindness. (Deutranomaly/Deuteranopia)\n\n";
    }
    else if ( colorblindCheck(colorTwoBlue,colorTwoGreen,colorTwoRed) == true) {
        cout << "This color is most susceptible to blue colorblindness. (Tritanomaly/Tritanopia)\n\n";
    }
    else{
        cout << "The values of this color are very close to each other, making the color monochrome.\n\n";
    }
    }
    if (isClose(colorOneRed, colorTwoRed) == true) {
        redClose = true;
    }
    else{
        redClose = false;
    }

    if (isClose(colorOneGreen, colorTwoGreen) == true) {
        greenClose = true;
    }
    else{
        greenClose = false;
    }

    if (isClose(colorOneBlue, colorTwoBlue) == true) {
        blueClose = true;
    }
    else{
        blueClose = false;
    }

    if (redClose == true && greenClose == true && blueClose == true) {
        cout << "Both colors have very similar RGB values, and may be difficult to distinguish.\n\n";
        distinguishableColor = false;
    }
    else if (redClose == false || greenClose == false || blueClose == false){
        cout << "Both colors have RGB values distant enough to be properly distinguishable from each other.\n";
        distinguishableColor = true;
        do{
            cout << "Do you want to save these values in another file? (y for yes)\n";
            cin >> fileChoice;
            if (fileChoice == 'y' || fileChoice == 'Y') {
                cout << "What is the name of the file you want to save these values to?\n";
                cin >> fileName;
                saveValues.open(fileName, ios::in);
                if(!saveValues.is_open()) {
                    cout << "The file you are searching for was unable to be opened! Try again!\n";
                }
                else{
                    if (hexChosen == true){
                        saveValues << displayHexOne << endl;
                        saveValues << displayHexTwo << endl;
                    }
                    else{
                        saveValues << colorOneRed << colorOneGreen << colorOneBlue << endl;
                        saveValues << colorTwoRed << colorTwoGreen << colorTwoBlue << endl;
                    }
                }
            }
        }while(!saveValues.is_open());
        saveValues.close();

    if (distinguishableColor == false) {
    cout << "Please enter a new set of colors. \n";
    }
            }
    }while(distinguishableColor == false);
    return 0;
}

void hexToRGB(vector <string> hexValue, int &red, int &green, int &blue){
    for(int i = 0; i < hexValue.size(); i++){
        if(i == 0){
        red = (stoi(hexValue.at(i),nullptr,16));
        }
        else if (i == 1) {
        green = (stoi(hexValue.at(i),nullptr,16));
        }
        else if (i == 2) {
        blue = (stoi(hexValue.at(i),nullptr,16));
        }
    }
}
bool colorblindCheck(int colorOne, int colorTwo, int colorThree){
    if( (colorOne >= colorTwo && colorOne >= colorThree) && ( (colorOne * 2) - colorTwo - colorThree >= 50) ){
        return true;
    }
    else{
        return false;
    }
}
bool isClose(int color1, int color2){
    if (color1 - color2 <= 25 && color1 - color2 >= -25) {
        return true;
    }
    else{
        return false;
    }
}
void displayRGB(vector<int> RGB){
    for(int i = 0; i < RGB.size(); i++) {
        cout << RGB.at(i);
        if(i !=2){
            cout << " ";
        }
        else{
            cout << endl;
        }
        }
    }