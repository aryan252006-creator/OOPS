//SHALLOW VS DEEP COPY 
#include <bits/stdc++.h>
using namespace std;

class abc{
    public: 
    int x;
    int *y; 

    abc(int _x, int _y): x(_x), y(new int(_y)){}

    //default dumb copy contructir: it does shallow copy 
    abc( const abc &obj){
        x = obj.x;
        y = obj.y; // this will create a shallow copy of the object, and both the objects will point to the same memory location of y. 
    } 

    //Our Smart deep copy
    abc( const abc &obj){
        x = obj.x; 
        y = new int( *obj.y);
    }

    void print()const {
        printf("x: %d\nPTR Y:%p\n content of y(*y): %d\n", x, y, *y);
    }



}; 

int main(){ 
    abc a(1,2); 
    a.print(); 
    abc b = a; // now b and a point to the same memory location of y, this is called shallow copy. and will make changes in b will also reflect in a. 
    b.print();
    return 0; 
}