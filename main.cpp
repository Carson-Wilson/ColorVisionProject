#include <iostream>
#include <vector>
#include <limits>
#include <fstream>
//#include "Color.h"

using namespace std;

class Color {
  private:

  int m_red;
  int m_green;
  int m_blue;

  public:

  Color() {
    m_red = 0;
    m_green = 0;
    m_blue = 0;
  }

  void setColors(){
    do{
      cin >> m_red >> m_green >> m_blue;
      if(m_red > 255 || m_red < 0 || m_green > 255 || m_green < 0 || m_blue > 255 || m_blue < 0){
        cout << "One or more of your colors are invalid. Try again!\n";
      }
    }while(m_red > 255 || m_red < 0 || m_green > 255 || m_green < 0 || m_blue > 255 || m_blue < 0);
  }

  void displayRGB(){
    cout << "( " << m_red << ", " << m_green << ", " << m_blue << " )" << endl;
    }

  void insertHex(vector <int> hexColor){
    for(int i = 0; i < hexColor.size(); i++){
      if(i == 0){
        m_red = hexColor.at(i);
      }
      else if(i == 1){
        m_green = hexColor.at(i);
      }
      else if (i == 2){
        m_blue = hexColor.at(i);
      }
    }
  }

  int getRed(){
  return m_red;
  }

  int getGreen(){
    return m_green;
  }

  int getBlue(){
    return m_blue;
  }

  bool redColorblindCheck(){
      if( (m_red >= m_green && m_red >= m_blue) && ( (m_red * 2) - m_green - m_blue >= 50) ){
          return true;
      }
      else{
          return false;
      }
  }

  bool greenColorblindCheck(){
      if( (m_green >= m_red && m_green >= m_blue) && ( (m_green * 2) - m_red - m_blue >= 50) ){
          return true;
      }
      else{
          return false;
      }
  }

  bool blueColorblindCheck(){
      if( (m_blue >= m_red && m_blue >= m_green) && ( (m_blue * 2) - m_red - m_green >= 50) ){
          return true;
      }
      else{
          return false;
      }
  }

  bool redIsClose(int redTwo){
      if (m_red - redTwo <= 25 && m_red - redTwo >= -25) {
          return true;
      }
      else{
          return false;
      }
  }

  bool greenIsClose(int greenTwo){
      if (m_green - greenTwo <= 25 && m_green - greenTwo >= -25) {
          return true;
      }
      else{
          return false;
      }
  }

  bool blueIsClose(int blueTwo){
      if (m_blue - blueTwo <= 25 && m_blue - blueTwo >= -25) {
          return true;
      }
      else{
          return false;
      }
  }
  
};

void hexToRGB (vector <string>, Color&);

int main()
{
    fstream saveValues;
    
    Color one;
    Color two;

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
    bool hexChosen = false;

cout << "RGB Color Distinguisher: Analyze two colors to see if they are susceptible to red, green, or blue colorblindness, and compare both colors to see if they are distinguishable from each other.\n";
cout << "If the two colors cannot be distinguished from each other, you will be asked to input a new set of colors. (Hex values can also be used.)\n\n";
do{
    cout << "Do you want to enter the values of your colors in hexadecimal? (y for yes, n for no)\n";
    do{
      cin >> choice;
      if(choice != 'y' && choice != 'Y' && choice != 'n' && choice != 'N'){
        cout << "Invalid choice. Try again!\n";
      }
    }while(choice != 'y' && choice != 'Y' && choice != 'n' && choice != 'N');

    if(choice == 'y' || choice == 'Y') {
        hexChosen = true;
            cout << "Please enter the hexadecimal values of two colors. (Example: 00(red) 1b(green) ff(blue))\n";
            cout << "(Do not put a # before the values!)\n";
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

            hexToRGB(hexOne, one);
            cout << "Color 1: Hex: " << displayHexOne << ", RGB: ";
            one.displayRGB();
            if (one.redColorblindCheck() == true) {
                cout << "This color is most susceptible to red colorblindness. (Protanomaly/Protanopia)\n\n";
            }
            else if (one.greenColorblindCheck() == true) {
                cout << "This color is most susceptible to green colorblindness. (Deutranomaly/Deuteranopia)\n\n";
            }
            else if (one.blueColorblindCheck() == true){
                cout << "This color is most susceptible to blue colorblindness. (Tritanomaly/Tritanopia)\n\n";
            }
            else{
                cout << "The values of this color are very close to each other, making the color monochrome.\n\n";
            }

            hexToRGB(hexTwo, two);
            cout << "Color 2: " << displayHexTwo << ", RGB: ";
            two.displayRGB();
            if ( two.redColorblindCheck() == true) {
                cout << "This color is most susceptible to red colorblindness. (Protanomaly/Protanopia)\n\n";
            }
            else if ( two.greenColorblindCheck() == true) {
                cout << "This color is most susceptible to green colorblindness. (Deutranomaly/Deuteranopia)\n\n";
            }
            else if ( two.blueColorblindCheck() == true) {
                cout << "This color is most susceptible to blue colorblindness. (Tritanomaly/Tritanopia)\n\n";
            }
            else{
                cout << "The values of this color are very close to each other, making the color monochrome.\n\n";
            }
        }
        
    else{
    cout << "Please enter the R(ed)G(reen)B(lue) values of two colors.\n";
    cout << "Values should be separated with spaces, and must be whole numbers between 0 and 255.\n";
    cout << "Color 1 RGB values:\n";
    one.setColors();
    cout << "Color 2 RGB values:\n";
    two.setColors();
    }

    if (hexChosen == false){
    cout << "Color 1: ";
    one.displayRGB();
    if (one.redColorblindCheck() == true) {
        cout << "This color is most susceptible to red colorblindness. (Protanomaly/Protanopia)\n\n";
    }
    else if (one.greenColorblindCheck() == true) {
        cout << "This color is most susceptible to green colorblindness. (Deutranomaly/Deuteranopia)\n\n";
    }
    else if (one.blueColorblindCheck() == true){
        cout << "This color is most susceptible to blue colorblindness. (Tritanomaly/Tritanopia)\n\n";
    }
    else{
        cout << "The values of this color are very close to each other, making the color monochrome.\n\n";
    }

    cout << "Color 2: ";
    two.displayRGB();
    if ( two.redColorblindCheck() == true) {
        cout << "This color is most susceptible to red colorblindness. (Protanomaly/Protanopia)\n\n";
    }
    else if ( two.greenColorblindCheck() == true) {
        cout << "This color is most susceptible to green colorblindness. (Deutranomaly/Deuteranopia)\n\n";
    }
    else if ( two.blueColorblindCheck() == true) {
        cout << "This color is most susceptible to blue colorblindness. (Tritanomaly/Tritanopia)\n\n";
    }
    else{
        cout << "The values of this color are very close to each other, making the color monochrome.\n\n";
    }
    }

    if (one.redIsClose(two.getRed()) == true) {
        redClose = true;
    }
    else{
        redClose = false;
    }

    if (one.greenIsClose(two.getGreen()) == true) {
        greenClose = true;
    }
    else{
        greenClose = false;
    }

    if (one.blueIsClose(two.getBlue()) == true) {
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
    }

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
                        saveValues << one.getRed() << one.getGreen() << one.getBlue() << endl;
                        saveValues << two.getRed() << two.getGreen() << two.getBlue() << endl;
                    }

                    if(distinguishableColor == true){
                          saveValues << "(Not distinguishable!)\n";
                        }
                      else{
                         saveValues << "( Distinguishable!)\n";
                      }
                }
            }
        }while(!saveValues.is_open() && (fileChoice == 'y' || fileChoice == 'Y'));
        saveValues.close();

    if (distinguishableColor == false) {
    cout << endl << "Please enter a new set of colors. \n" << endl;
    hexChosen = false;
    }
            
    }while(distinguishableColor == false);
    return 0;
}

void hexToRGB(vector <string> hexValue, Color &color){
  vector <int> convertedHex;
  int red;
  int blue;
  int green;
    for(int i = 0; i < hexValue.size(); i++){
        if(i == 0){
        red = (stoi(hexValue.at(i),nullptr,16));
        convertedHex.push_back(red);
        }
        else if (i == 1) {
        green = (stoi(hexValue.at(i),nullptr,16));
        convertedHex.push_back(green);
        }
        else if (i == 2) {
        blue = (stoi(hexValue.at(i),nullptr,16));
        convertedHex.push_back(blue);
        }
    }
  color.insertHex(convertedHex);
}