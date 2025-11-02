#pragma once
#include <string>
#include <vector>
#include <stdexcept>
#include <cstdint>
using namespace std;

namespace tpng {
    struct Image {
        int width, height, channels;
        vector<uint8_t> data;
    };

    class ImageLoader {
        public: static Image load(const string& filepath);
    };
}
