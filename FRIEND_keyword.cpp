// FRIEND KEYWORD 

// The friend keyword in C++ is used to give a non-member function or a non-member class access to the private and protected members of a class. This is useful when we want to allow a function or a class to access the private and protected members of a class without making them public.
#include<iostream>
using namespace std;
class A{ 
    private: 
    int x; 
    int y; 

    public: 
    A(int x, int y): x(x), y(y){} 

   int getX() const {
        return x;
    }

    int getY() const {
        return y;
    }
    friend class B; // this will allow class B to access the private members of class A.


}; 
class B{ 
    public: 
    void display(const A &a){
        // cout<<a.getX()<<" "<<a.getY()<<endl; // we can access the private members of class A using the public getter functions of class A.
        cout<<a.x; // error because cant access private members of class A.
    }
};

int main(){ 
    B b; 
    A a(1,2);
    b.display(a);
    return 0;
}