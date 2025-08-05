#include "pixelreader.h"

PicReader::CoordinateOutOfRangeException::CoordinateOutOfRangeException(int value){
coordValue = value;
}

int PicReader::CoordinateOutOfRangeException::getCoordValue() const {
    return coordValue;
}

PicReader::ColorVectorOutOfRangeException::ColorVectorOutOfRangeException(int value){
    colorValue= value;
}

int PicReader::ColorVectorOutOfRangeException::getColorValue() const {
    return colorValue;
}

std::vector<Pixel> PicReader::readPic(const std::string& fileName) {
    std::vector<Pixel> pixels;
    std::ifstream infile(fileName);

    if (!infile) {
        std::cerr << "Error opening file: " << fileName << std::endl;
        return pixels;
    }

    int x, y, r, g, b;
    char img;

    while (infile >> x >> y >> r >> g >> b >> img) {
        bool skip = false;

        if (x < 0 || y < 0) {
            try {
                throw CoordinateOutOfRangeException(x < 0 ? x : y);
            } catch (const CoordinateOutOfRangeException& e) {
                std::cerr << "CoordinateOutOfRangeException: Invalid value " 
                          << e.getCoordValue() << " - Skipping pixel.\n";
                skip = true;
            }
        }

        if (r < 0 || r > 255) {
            try {
                throw ColorVectorOutOfRangeException(r);
            } catch (const ColorVectorOutOfRangeException& e) {
                std::cerr << "ColorVectorOutOfRangeException: Red value " 
                          << e.getColorValue() << " adjusted to ";
                r = (r < 0) ? 0 : 255;
                std::cerr << r << std::endl;
            }
        }

        if (g < 0 || g > 255) {
            try {
                throw ColorVectorOutOfRangeException(g);
            } catch (const ColorVectorOutOfRangeException& e) {
                std::cerr << "ColorVectorOutOfRangeException: Green value " 
                          << e.getColorValue() << " adjusted to ";
                g = (g < 0) ? 0 : 255;
                std::cerr << g << std::endl;
            }
        }

        if (b < 0 || b > 255) {
            try {
                throw ColorVectorOutOfRangeException(b);
            } catch (const ColorVectorOutOfRangeException& e) {
                std::cerr << "ColorVectorOutOfRangeException: Blue value " 
                          << e.getColorValue() << " adjusted to ";
                b = (b < 0) ? 0 : 255;
                std::cerr << b << std::endl;
            }
        }

        if (!skip) {
            pixels.emplace_back(x, y, r, g, b, img);
        }
    }

    infile.close();
    return pixels;
}
