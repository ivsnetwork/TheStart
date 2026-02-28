#include <iostream>

void arraymake(int arr[],int size){
    if(size==-1){return;}
    arr[size] = 0;
    arraymake(arr,size-1);
}

int main(){
    int a[] = {7, 1,8, 9, 11, 12,1,4};
    int size = sizeof(a)/sizeof(a[0]);
    int * glb = new int[size];
    arraymake(glb,size-1);
    for(int i=0;i<size;i++){
        if(a[i] >0 && a[i] < size+1){
            glb[a[i]-1] = a[i]; 
        }
    }
    int i = 0;
    while(true){
        if(glb[i] == 0){
            i++;
            break;
        }
        i++;
    }
    delete[] glb;
    std::cout << "smallest integar not in a is " << i;
    return 0;
}
