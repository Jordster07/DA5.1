#ifndef PIXEL_H
#define PIXEL_H

#include <iostream>

class Pixel {
private:
    int X;
    int Y;
    int red;
    int green;
    int blue;
    char img;

public:
    Pixel();
    Pixel(int x, int y, int r, int g, int b, char i);

    int getX();
    int getY();
    int getRed();
    int getGreen();
    int getBlue();
    char getImg() const;

    void setX(int x);
    void setY(int y);
    void setRed(int r);
    void setGreen(int g);
    void setBlue(int b);
    void setImg(char i);

    friend std::ostream& operator<<(std::ostream& os, const Pixel& pixel);
};

#endif