# tpng
A simple C++ CLI that lets you create ASCII art in terminal from a .png image.

## Features:
- Converts PNG images to ASCII art.
- Supports both grayscale and colored ASCII art.
- Adjustable scaling and aspect ratio for better representation.
- Cross-platform compatibility (Windows, Linux, macOS).
- Easy to use command-line interface.
- Optional `--stats` flag to display image statistics.

## Requirements:
- C++11 or later
- CMake (for building from source)
- A C++ compiler (like g++, clang++, or MSVC)

## Direct Installation:
1. Download the precompiled binary from the [Releases](https://github.com/AaryanKhClasses/tpng/releases) page.
2. On downloading, just give it executable permissions and run it from terminal.
```bash
chmod +x tpng
./tpng <image.png>

# With stats
./tpng <image.png> --stats
```
3. (Optional) Move the binary to a directory in your PATH for easier access.
```bash
mv tpng /usr/local/bin/
tpng <image.png>
tpng <image.png> --stats
```

## Building from Source:
1. Clone the repository:
```bash
git clone https://github.com/AaryanKhClasses/tpng
cd tpng
```
2. Build the project using CMake:
```bash
mkdir build && cd build
cmake ..
make
```
3. Run the compiled binary:
```bash
./tpng <image.png>

# With stats
./tpng <image.png> --stats
```
4. (Optional) Move the binary to a directory in your PATH for easier access.
```bash
mv tpng /usr/local/bin/
tpng <image.png>
tpng <image.png> --stats
```

## Examples:
1. Without Stats:
![Example without stats](tests/examples/example1.png)

2. With Stats:
![Example with stats](tests/examples/example2.png)

## License:
- This project is licensed under the GNU General Public License v3.0. See the [LICENSE](LICENSE) file for details.
- Contributions are welcome! Please fork the repository and create a pull request with your changes.
- Thanks to the developers of the [stb project](https://github.com/nothings/stb).
- Inspired by various ASCII art generators and terminal applications.

## Disclaimer:
This software is provided "as is", without warranty of any kind. Use it at your own risk. The [author](https://github.com/AaryanKhClasses) is not responsible for any damage or data loss that may occur from using this software.

## Enjoy converting your PNG images to ASCII art!
