#include <iostream>
#include <iomanip>

void reverse(char a[], int i, int size){
    if(i==size/2){return;}
    int temp;
    temp = a[i];
    a[i] = a[size-1-i];
    a[size-i-1] = temp;
    reverse(a,i+1,size);
}

int main(){ 
    char a[] = "Love";
    reverse(a,0,5);
    for(int i=0;i<5;i++){
        std::cout << a[i] ;
    }
}