#include<iostream>
#include<vector>
#include<string>
#include<stack>
#include<queue>
#define str(x) #x
#define concat(a, b) a##b
using namespace std;
typedef int* pint;

template<typename T>
class point{
    T x, y;
public:
    
};
int main(){
    vector<int> v = {1, 2, 3, 4, 5};
    v.resize(4);
    cout << v.back();
    string s = str(Hello);
    string str = "123";
    int x = stoi(str); 
    for(vector<int>::iterator it = v.begin(); it != v.end(); ++it){
        cout << *it << " ";
    }   
    return 0;
}