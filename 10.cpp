#include <iostream>
#include <iomanip>
using namespace std;

int make(int arr[], int size, int i){
    if(i==size){return 0;}
    *(arr + i) = i;
    return make(arr, size, i+1);
}

int main(){
    cout << "Enter an input: " << endl;
    int n;
    cin >> n;
    int *a = (int* ) malloc(n * sizeof(int));
    make(a,n,0);
    for(int i=0;i<n;i++){
        cout << a[i] << endl;
    }
    return 0;
}