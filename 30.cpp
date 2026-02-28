#include<iostream>
#include<fstream>
#include<stdexcept>
#include<vector>
#include<memory>
using namespace std;
using pint = int*;

int main() {
    ofstream fin("textingfile.txt");
    char str[] = "Hello";
    fin.write(str, sizeof(str));
    unique_ptr<int> x = make_unique<int>(10);
    try{
        int a,b; a=10;b=0;
        a /= b;
        vector<int> v;
        v.reserve(10);
        v.at(20);
    }
        catch(const exception &e){
            cout << e.what();
        }
    return 0;
}