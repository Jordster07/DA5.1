#ifndef PICREADER_H
#define PICREADER_H

#include "pixel.h"
#include <vector>
#include <string>
#include <fstream>
#include <iostream>

class PicReader {
public:
    class CoordinateOutOfRangeException {
    private:
        int coordValue;
    public:
        CoordinateOutOfRangeException(int value);
        int getCoordValue() const;
    };

    class ColorVectorOutOfRangeException {
    private:
        int colorValue;
    public:
        ColorVectorOutOfRangeException(int value);
        int getColorValue() const;
    };

    static std::vector<Pixel> readPic(const std::string& fileName);
};

#endif
