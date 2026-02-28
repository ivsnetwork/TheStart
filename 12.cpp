#include <iostream>

int main(){
    int a[] = {3, 4, 550};
    int min;
    bool check = true;
    bool c = false;
    for(int i=0;i<6;i++){
        if(check){min = a[i];}
        if(a[i] > 0){
            check = false;
            if(min > a[i]){
            min = a[i];
        }
        }
        }
    if(c){
        std::cout << "Smallest integar NOT present in a is 1" ;
    }
    std::cout << " The value just beigger than max is " << min + 1;

    return 0;
}