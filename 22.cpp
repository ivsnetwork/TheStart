#include <iostream>
#include <iomanip>
#include <fstream>
#include<windows.h>
#include<cstdlib>
using namespace std;

int main(){
    ofstream file("Hello.txt");
    file << "Hello, World";
    file.close();
    SetCursorPos(500, 500);
    ShellExecute(0, "open", "https://www.youtube.com", 0, 0, SW_SHOW);
    cout << "\033[2J\033[1;1H";
    return 0;
}