#include <stdio.h>

int main(){
    int arr[] = {1,2,3,4,5};
    int *p = arr;
    int temp;
    int size = sizeof(arr)/sizeof(arr[0]);
    temp = *(p);
    *(p+0) = *(p+4);
    *(p+4) = temp;
    printf("%d %d", *(p+4), *(p));
    return 0;
}