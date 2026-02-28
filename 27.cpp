#include<iostream>
#include<windows.h>
#include<fstream>
#include<memory>

typedef struct node{
    int val;
    node* next;
} node,*pnode;

int main(){
    typedef int* pointer_to_int;
    int b = 2;
    pointer_to_int p = new int(5);
    std::cout << b << " " << *p;
    BYTE a =68;
    DWORD bc =69;
    INT32 c = 10;
    std::cout << "\n" << a << " " << c << bc;
    signed int ac =10;
    std::cout << "\n" << ac;
    WORD cb = 10;
    std::cout<< "\n" << cb << " " << sizeof(WORD) << " " << sizeof(DWORD) << " " << sizeof(DWORD64) << " " << sizeof(WCHAR)<<std::endl;// size DWORD == DWORD32
    wchar_t * ca = L"PTR"; 
    WCHAR ba = L'a';
    PCWSTR d = L"Wide";
    
    return 0;
}