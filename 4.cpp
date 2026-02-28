#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    cout << "\033[2J\033[1;1H";
    int a[] = {1,2,45,67,89,14,17,9};
    int size =sizeof(a)/sizeof(a[0]);
    int max  =*(a);
    int min = *(a);
    for(int i=0;i<size;i++){
        if(min > *(a+i)){
            min = *(a+i);
        }
    }
    for(int i=0;i<size;i++){
        if(max < *(a+i)){
            max = *(a+i);
        }
    }
    cout << max <<endl;
    cout << min ;
    return 0;
}