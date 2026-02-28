#include <iostream>
#include <iomanip>
#define sqr(x) x*x
using namespace std;

int main(){
    int x =10;
    int y = 20;
    cout << x << setw(3) << y << " " << endl;
    int * px = &x;
    int * py = &y;
    int temp;
    temp = *px;
    *px = *py;
    *py = temp;
    char * str = __TIME__;
    cout << sqr(x) << setw(3) << y << "\n" << str << endl;
    return 0;
}