#include <iostream>
#include <string>
using namespace std;

struct car{
    string name;
    string brand;
    float price;
    string* pn ;
    string* pb;
    float* pp ;
};

int main(){
    car mycar[3];
    for(int i=0; i<3;i++){
        cin >> mycar[i].name;
        cin >> mycar[i].brand;
        cin >> mycar[i].price;
    }
    for(car c : mycar){
        cout << c.name << endl;
        cout << c.brand << endl;
        cout << c.price << endl;
    }
    return 0;
}