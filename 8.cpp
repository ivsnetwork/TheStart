#include <iostream>
#include <iomanip>
using namespace std;

bool palland(char * s, int size, int i){
    if(i == size/2){return true;}
    if(*(s+i) == *(s+size-2-i)){return palland(s,size,i+1);}
    else{return false;}
}

int main(){s
    cout << "\033[2J\033[1;1H";
    char s[] = "radar";
    if(palland(s,6,0)){cout << "Yes";}
    else{cout << "No";}
    return 0;
}