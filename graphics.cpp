#include "graphics.h"

#ifdef _WIN32
    #include <conio.h>
    #define CLEAR "cls"
#else
    #include <termios.h>
    #include <unistd.h>
    #define CLEAR "clear"

    int _getch() {
        struct termios oldt, newt;
        int ch;
        tcgetattr(STDIN_FILENO, &oldt);
        newt = oldt;
        newt.c_lflag &= ~(ICANON | ECHO);
        tcsetattr(STDIN_FILENO, TCSANOW, &newt);
        ch = getchar();
        tcsetattr(STDIN_FILENO, TCSANOW, &oldt);
        return ch;
    }
#endif

using namespace std;

SplashScreen::SplashScreen() : width(35) {
    loadArt(ArtType::Hospital);
    credit = "Matvienko Varvara Presents";
    message = "Welcome to the mental hospital!";
}

void SplashScreen::loadArt(ArtType type) {
    switch (type) {
        case ArtType::Hospital:
            art = {
                "+---------------------------------+",
                "|                                 |",
                "|  .-=-=-=-=-=-=-=-=-=-=-=-=-.    |",
                "| | |X| |X| |X|   |X| |X| |X| |   |",
                "| | |_| |_| |_|   |_| |_| |_| |   |",
                "| |         ___   ___         |   |",
                "| |        |   | |   |        |   |",
                "| |        |___| |___|        |   |",
                "| |      [ ENTRANCE ]         |   |",
                "|  '-=-=-=-=-=-=-=-=-=-=-=-=-=-'   |",
                "+---------------------------------+",
                "    PSYCHIATRIC HOSPITAL - \"SUNNYVIEW\""
            };
            width = 35;
            break;

        case ArtType::DoctorFace:
            // Raw string literal для большого рисунка лица/черепа
            art = {
                R"(                        ;;\\/;;;;;;;;)",
                R"(                   ;;;;;;;;;;;;;;;;)",
                R"(                ;;;;;;;;;;;;     ;;;;;)",
                R"(               ;;;;;    ;;;         \;;)",
                R"(              ;;;;;      ;;          |;)",
                R"(             ;;;;         ;          |)",
                R"(             ;;;                     |)",
                R"(              ;;                     ))",
                R"(               \    ~~~~ ~~~~~~~    /)",
                R"(                \    ~~~~~~~  ~~   /)",
                R"(              |\ \                / /|)",
                R"(               \\| %%%%%    %%%%% |//)",
                R"(              [[====================]])",
                R"(               | |  ^          ^  |)",
                R"(               | | :@: |/  \| :@: | |)",
                R"(                \______/\  /\______/)",
                R"(                 |     (@\/@)     |)",
                R"(                /                  \)",
                R"(               /  ;-----\  ______;  \)",
                R"(               \         \/         /)",
                R"(                )                  ()",
                R"(               /                    \)",
                R"(               \__                  /)",
                R"(                \_                _/)",
                R"(                 \______/\/\______/)",
                R"(                  _|    /--\    |_)",
                R"(                 /%%\  /"'"'\  /%%\)",
                R"(  ______________/%%%%\/\'"'"/\/%%%%\______________)",
                R"( / :  :  :  /  .\%%%%%%%\"'/%%%%%%%/.  \  :  :  : \)",
                R"SKULL(  :  :  :  \.  .\%%%%%%/'"\%%%%%%/.  ./  :  :  :  )SKULL"
            };
            width = 80; // приблизительная ширина для центрирования
            break;
    }
}

void SplashScreen::setArt(ArtType type) {
    loadArt(type);
}

void SplashScreen::setCredit(const string& text) {
    credit = text;
}

void SplashScreen::setMessage(const string& text) {
    message = text;
}

void SplashScreen::clearScreen() const {
    system(CLEAR);
}

void SplashScreen::waitForKey() const {
    cout << "\nPress any key to continue...";
    _getch();
    cout << endl;
}

void SplashScreen::show(bool showCreditFlag, bool showMessageFlag) {
    clearScreen();

    // Вывод ASCII-арта
    for (const auto& line : art) {
        cout << line << '\n';
    }

    // Вывод кредитов, если флаг установлен и текст не пустой
    if (showCreditFlag && !credit.empty()) {
        int padding = (width - static_cast<int>(credit.length())) / 2;
        if (padding < 0) padding = 0;
        cout << '\n' << string(padding, ' ') << credit << '\n';
    }

    // Вывод дополнительного сообщения, если флаг установлен и текст не пустой
    if (showMessageFlag && !message.empty()) {
        cout << message << endl;
    }

    waitForKey();
}