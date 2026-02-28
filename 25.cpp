#include<iostream>
#include<memory>
#include<cmath>
#include<cstdlib>

class car{
    int x,y;
    public:
        car(){std::cout<<"\nwanna buy a car";}
        ~car(){std::cout << "\nNo cars ?";}
};

struct point{
    int x,y;
    point(int x,int y){
        this->x = x;
        this->y = y;
    }
    void polar(){
        auto a = this->x;
        auto b = this->y;
        std::cout<<sqrt((a*a)+(b*b)) << "," << atan(b/a);
    }
};

int main(void){
    system("cls");
    auto a = std::make_unique<int[]>(5);
    for(int i=0;i<5;i++){
        *(a.get()+i) = i+1;
    }
    std::cout << a[0];
    {
        auto p =std::make_unique<int[]>(3);
        for(int i=0;i<3;i++){
            p[i] = (i+1)*(i+1);
        }
        for(int i=0;i<3;i++){
            std::cout<< p[i];
        }
    }
    point * p = new point(10,20);
    (*p).polar();
    car * mycar = new car;
    delete mycar;
    return 0;
}