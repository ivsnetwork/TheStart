#include <iostream>
using namespace std;

int main() {
    int n= 132;
    int i = 1;
    int count =0,max=0;
    while(i<n){
        if((n & i) == 0) count++;
        else{if(max<count) max = count; count =0;}
        i <<= 1;
    }
    cout << max;
} 