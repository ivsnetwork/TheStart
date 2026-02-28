#include<iostream>
#include"Testing.h"
using namespace std;

int fact(int &n){
    n--;
    if(n==0){return 1;}
    return n*fact(n);
}

int main(){
    int n;
    cin >> n;
    n++;
    cout << fact(n) << " " << add(3,4) ;

    return 0;
}