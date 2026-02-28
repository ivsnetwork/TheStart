#include<iostream>
#include<memory>

struct p{
    int x;
    int y;
    p(){}
    p(int x,int y){
        this->x = x;
        this->y = y;
    }
};

int main(){
    p * point = new p;
    point->x = 10;
    int * arr = new int[5]();
    for(int i =0; i < 5; i++){
        std::cout<< *(arr+i) << std::endl;
    }
    std::unique_ptr<int> a = std::make_unique<int>(30);
    std::cout<<point->x;
    delete point;
    std::shared_ptr<int> b = std::make_shared<int>(30);
    auto c = std::make_unique<p>(10,20);
    std::cout<<"\n" << c->x << "," << c->y;
    std::cout << "\n" << *a;
}