#pragma once
#include <string>
#include <vector>
#include <iostream>
#include <algorithm>
#include <cstdint>
using namespace std;

namespace tpng {
    class Mapper {
        public: inline static const string CHARSET = "@%#*+=-:. "; //"$@B%8&WM#*oahkbdpqwmZO0QLCJUYXzcvunxrjft/|()1{}[]?-_+~<>i!lI;:,\"^`'. ";
        static char pixelToChar(uint8_t r, uint8_t g, uint8_t b) {
            // Perceptual Luminance using ITU-R BT.709
            double brightness = (0.2126 * r + 0.7152 * g + 0.0722 * b) / 255.0;
            size_t index = static_cast<size_t>((1 - brightness) * (CHARSET.size() - 1));
            index = clamp(index, size_t(0), CHARSET.size() - 1);
            return CHARSET[index];
        }

        static vector<string> toASCII(const vector<uint8_t>& data, int width, int height, double aspect = 0.5, int scale = 1) {
            int stepX = scale;
            int stepY = max(1, int(scale / aspect));
            vector<string> lines;
            lines.reserve(height / stepY);

            for(int y = 0; y < height; y += stepY) {
                string line;
                line.reserve(width / stepX);
                for(int x = 0; x < width; x += stepX) {
                    int idx = (y * width + x) * 3;
                    uint8_t r = data[idx];
                    uint8_t g = data[idx + 1];
                    uint8_t b = data[idx + 2];
                    line.push_back(pixelToChar(r, g, b));
                }
                lines.push_back(line);
            }
            return lines;
        }
    };
}
