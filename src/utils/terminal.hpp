#pragma once
#include <cstdint>

#ifdef _WIN32
    #include <windows.h>
#else
    #include <sys/ioctl.h>
    #include <unistd.h>
#endif

namespace tpng {
    struct TerminalSize {
        int width;
        int height;
    };

    class Terminal {
    public: static TerminalSize getSize() {
            TerminalSize size = {80, 24}; // default fallback
            #ifdef _WIN32
                CONSOLE_SCREEN_BUFFER_INFO csbi;
                if (GetConsoleScreenBufferInfo(GetStdHandle(STD_OUTPUT_HANDLE), &csbi)) {
                    size.width = csbi.srWindow.Right - csbi.srWindow.Left + 1;
                    size.height = csbi.srWindow.Bottom - csbi.srWindow.Top + 1;
                }
            #else
                struct winsize w;
                if (ioctl(STDOUT_FILENO, TIOCGWINSZ, &w) == 0) {
                    size.width = w.ws_col;
                    size.height = w.ws_row;
                }
            #endif
            return size;
        }
    };
}
