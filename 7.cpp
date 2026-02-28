#include <iostream>
#include <iomanip>
using namespace std;

void reverse(char * s1, char * s2, int i, int size){
    if(i == size){return;}
    *(s2+i) = *(s1+size-1-i);
    reverse(s1,s2,i+1,size);
}

int main(){
    cout << "\033[2J\033[1;1H";
    char s[] = "Hello";
    char sr[6];
    reverse(s,sr,0,5);
    cout << sr ;
    return 0;
}