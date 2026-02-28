#include<iostream>

struct point{
    int x,y;
    point & set(int x,int y){
        this->x = x;
        this->y = y;
        return *this;
    }
    void draw(){
        std::cout << x << "," <<y;
    }
};

int main(){
    point p;
    int* x = new int(5);
    p.set(10,20).draw();
    int a = 10;
    std::cout << '\n' << *x;
    delete x;
    return 0;
}