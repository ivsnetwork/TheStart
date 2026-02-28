#include <iostream>

int Sub(int a[],int size, int i, int &s,int &s1, int &idx){
    if(i==size){return idx;}
    if(s > s + a[i] && s>s1){s1 = s;}
    s += a[i];
    if(s<=0){s=0; idx=i+1;}
    if(s>s1){s1 = s;}
    Sub(a,size,i+1,s,s1,idx);
}
int main(){
    int a[] ={3, -2, 5, -1, 6, -3};
    int size = sizeof(a)/sizeof(int);
    int idx =0;
    int s =0;
    int s1 = 0;
    Sub(a,size,0,s,s1,idx);
    std::cout << s1;
    return 0;
}