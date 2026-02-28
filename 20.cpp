#include <iostream>

int add(int a){
    a++;
    return a;
}

int(*fp)(int) = add;

int main(){
    int x[] = {1,2,3};
    int a;
    std::cin >> a;
    int *p = x;
    ++*p++;
    std::cout << x[0] <<" "<< *p<< std::endl;
    std::cout << fp(a);

    return 0;
}