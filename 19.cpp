#include <iostream>

int add(int &n){
    return n+1;
}

int main(){
    int n = 10;
    int* pn = &n;
    add(n);
    std::cout << n << " " << n;
    return 0;
}