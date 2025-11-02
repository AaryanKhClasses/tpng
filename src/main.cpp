#include <iostream>
#include <string>
#include "utils/image_loader.hpp"
#include "utils/mapper.hpp"
#include "utils/renderer.hpp"

using namespace std;
using namespace tpng;

int main(int argc, char* argv[]) {
    if(argc < 2) {
        cerr << "Usage: " << argv[0] << " <image_file>" << endl;
        return EXIT_FAILURE;
    }

    string path = argv[1];
    try {
        auto image = ImageLoader::load(path);
        cout << "Loaded Image: " << path.substr(path.find_last_of("/\\") + 1) <<
            "\nWidth: " << image.width <<
            "\nHeight: " << image.height <<
            "\nChannels: " << image.channels << endl;

        Renderer::renderColorASCII(image.data, image.width, image.height);
    } catch(const exception& err) {
        cerr << "Error: " << err.what() << endl;
        return EXIT_FAILURE;
    }
    return EXIT_SUCCESS;
}
