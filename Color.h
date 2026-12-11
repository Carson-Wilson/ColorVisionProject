#ifndef COLOR_H_
#define COLOR_H_

#include <string>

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
#endif