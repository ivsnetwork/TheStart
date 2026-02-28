#include<iostream>
#include<fstream>
using ll = long long;

class helicopter{
    public:
    helicopter(){
        std::cout << "Helicopter Hellicopter!!!"<< std::endl;
        std::ofstream helifile("HELICOPTER.txt");
    }    
};

class Tail : public helicopter{
    protected:

};

int main(void){
    helicopter hh1;
    return 0;
}