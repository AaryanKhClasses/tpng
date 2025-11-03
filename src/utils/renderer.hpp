#pragma once
#include "mapper.hpp"
using namespace std;

namespace tpng {
    class Renderer {
        public: static void renderColorASCII(const vector<uint8_t>& data, int width, int height, double aspect = 0.5, int scale = 1) {
            int stepX = scale;
            int stepY = max(1, int(scale / aspect));

            for(int y = 0; y < height; y += stepY) {
                for(int x = 0; x < width; x += stepX) {
                    int idx = (y * width + x) * 3;
                    uint8_t r = data[idx];
                    uint8_t g = data[idx + 1];
                    uint8_t b = data[idx + 2];
                    
                    char ch = Mapper::pixelToChar(r, g, b);
                    cout << "\033[38;2;" << int(r) << ";" << int(g) << ";" << int(b) << "m" << ch;
                }
                cout << "\033[0m" << endl;
            }
            cout << "\033[0m";
        }
    };
}
