#include "image_loader.hpp"
#include <iostream>

#define STB_IMAGE_IMPLEMENTATION
#include "stb_image.h"

namespace tpng {
    Image ImageLoader::load(const string& filepath) {
        int w, h, ch;
        uint8_t* img = stbi_load(filepath.c_str(), &w, &h, &ch, 3);
        if(!img) throw runtime_error("Failed to load image: " + filepath);
    
        Image res;
        res.width = w;
        res.height = h;
        res.channels = ch;
        res.data.assign(img, img + (w * h * 3));
        stbi_image_free(img);
        return res;
    }
}
