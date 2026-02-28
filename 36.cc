#include<iostream>
#include<vector>

bool checksquare(int x,int n){
    if(x==(n*n)) return true;
    if(x<2*n) return false;
    return checksquare(x,n+1);
}

std::vector<int> sumsquare(int n){
    std::vector<int>v;
    for(int i=1;i<=n;i++){
        v.insert(v.end(),i);
    }
    
    return v;
}

int main(){
    std::vector<int> v = sumsquare(10);
    for(int n:v) std::cout << n <<std::endl;
    return 0;
}