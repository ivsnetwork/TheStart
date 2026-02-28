#include <iostream>
#include <iomanip>
using namespace std;

void countEvenOdd(int arr[], int size,int index, int *evenCount, int *oddCount){
    if(index == size){return;}
    if((*(arr+index))%2 == 0){
        *evenCount += 1;
    }
    else{
        *oddCount += 1;
    }
    countEvenOdd(arr,size,index+1,evenCount,oddCount);
}

int main(void){
    cout << "\033[2J\033[1;1H";
    int a[] = {1,2,3,4,5};
    int x =0;
    int *px = &x;
    int y =0;
    int *py = &y;
    countEvenOdd(a,5,0,px,py);
    cout << "Even count is " << x << " Odd count is " << y;
    return 0;
}