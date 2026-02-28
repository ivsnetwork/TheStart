#include<iostream>
#include<exception>
#include<string>

int main(){
    try{
        int i=0;
        std::cout<< i <<(--i)<<std::endl;
        throw 10;
    }
    catch(int){
        std::cout << "Error";
    }
    int i = 10;
    std::string str;
    str = i >0 ? std::to_string(i): "hello";
    std::cout << str;
    return 0;
}