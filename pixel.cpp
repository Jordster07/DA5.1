#include "pixel.h"

Pixel::Pixel() : Pixel(0,0,0,0,0,' ') {

}

Pixel::Pixel(int x, int y, int r, int g, int b, char i)
    : X(x), Y(y), red(r), green(g), blue(b), img(i) {}

int Pixel::getX(){
     return X; 
    }
int Pixel::getY(){
     return Y; 
    }
int Pixel::getRed(){
     return red; 
    }
int Pixel::getGreen(){
     return green; 
    }
int Pixel::getBlue(){ 
    return blue; 
}
char Pixel::getImg() const { 
    return img;
 }

void Pixel::setX(int x) { X = x; }
void Pixel::setY(int y) { Y = y; }
void Pixel::setRed(int r) { red = r; }
void Pixel::setGreen(int g) { green = g; }
void Pixel::setBlue(int b) { blue = b; }
void Pixel::setImg(char i) { img = i; }

std::ostream& operator<<(std::ostream& os, const Pixel& pixel) {
    os << pixel.getImg();  
    return os;
}