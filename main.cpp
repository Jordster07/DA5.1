#include <iostream>
#include "pixel.h"
#include "pixelreader.h"

int main() {
    std::vector<Pixel> pixels = PicReader::readPic("colors.txt");

    std::cout << "\nValid Pixels:\n";
    for (const Pixel& p : pixels) {
        std::cout << p;
    }

    std::cout << std::endl;
    return 0;
}