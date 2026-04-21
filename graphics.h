#pragma once

#include <iostream>
#include <string>
#include <vector>
#include <cstdlib>

using namespace std;

enum class ArtType {
    Hospital,
    DoctorFace
};

class SplashScreen {
private:
    vector<string> art;
    string credit;
    string message;
    int width;

    void loadArt(ArtType type);

public:
    SplashScreen();

    void setArt(ArtType type);
    void setCredit(const string& text);
    void setMessage(const string& text);
    void clearScreen() const;
    void waitForKey() const;
    void show(bool showCredit = true, bool showMessage = true);
};