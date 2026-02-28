#include <iostream>

int main(){
    int a[] ={3, 2, 4, 7};
    int size = sizeof(a)/sizeof(a[0]);
    int temp;
    int *pt = &temp;
    for(int i=0;i<size;i++){
        if(size < a[i] || 0 > a[i]);
        else{
            if(a[i] != i+1){
                temp = a[a[i]-1];
                a[a[i]-1] = a[i];
                a[i] = temp;
            }
        }
    }
    for(int n:a){
        std::cout << n << std::endl;
    }
    return 0;
}