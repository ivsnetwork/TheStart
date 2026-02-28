#include<iostream>
#include<fstream>
#include<chrono>
#include<cstdlib>

int main(){
    int arr[] = {1,2,3,4,5};
    int size = sizeof(arr)/sizeof(int);
    std::cout << size;
    return 0;
}