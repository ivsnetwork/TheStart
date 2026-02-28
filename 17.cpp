#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    cout << "\033[2J\033[1;1H";
    int arr[4] = {1,3,5,7};
    int arr0[4] = {2,4,6,8};
    int marr[8];
    int j=0;
    int k = 0;
    for(int i=0;i<8;i++){
        if(k == 4){
            marr[i] = arr[j];
            j++;
        }
        else if(j == 4){
            marr[i] = arr0[k];
            k++;
        }
        else{
        if(arr[j] < arr0[k]){
            marr[i] = arr[j];
            j++;
        }
        else{
            marr[i] = arr0[k];
            k++;
        }
    }
    }
    for(int n : marr){
        cout << n << setw(2) ;
    }
    return 0;
}