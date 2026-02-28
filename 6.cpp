#include <iostream>
#include <iomanip>
using namespace std;

int* max(int arr[], int size, int i,int *p){
    if(i == size){return p;}
    if(*(arr+i) > *(p)){
        p = &arr[i];
    }
    return max(arr,size,i+1,p);
}

int main(){
    cout << "\033[2J\033[1;1H";
    int a[] = {1,2,7,9,5,4};
    int* p = max(a,6,0,a);
    cout << *p << setw(2) << (p-a);
    return 0;
}