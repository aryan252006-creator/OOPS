// Polymorphism means the ability of an object to take on many forms. It allows us to use a single interface to represent different types of objects. It is achieved by using function overloading and operator overloading.

// There are two types of polymorphism in cpp:

// 1. Compile-time polymorphism: It is achieved by using function overloading and operator overloading. It is also known as static polymorphism. The function to be called is determined at compile time.

// 2. Run-time polymorphism: It is achieved by using virtual functions. It is also known as dynamic polymorphism. The function to be called is determined at run time.

#include<iostream>
using namespace std;

//compile time polymorphism
class Add{
    public: 
    int sum(int x, int y){
        return x+y;
    }   
    int sum(int x, int y, int z){
        return x+y+z;
    }
    double sum(double x, double y){
        return x+y;
    }

};
//operator overloading
class Complex{
    public: 
    int real; 
    int imag; 

    Complex(int r, int i){
        real = r;
        imag = i;
    }
    //syntax for operator overloading: 
    // return_type operator symbol (parameters){
    //     function body}

    Complex operator + (Complex const &obj){
        Complex res(0,0);
        res.real = real + obj.real;
        res.imag = imag + obj.imag;
        return res;
    }
    void print(){
        cout<<real<<" + "<<imag<<"i"<<endl;
    }
    bool operator ==( Complex &B){
        if(this->real == B.real && this->imag == B.imag){
            return true;
        }
        else{
            return false;
        }
    }

};

//runtime polymorphism
//Early Binding vs Late Binding 
//Early Binding: The function to be called is determined at compile time. It is achieved by using function overloading and operator overloading.
//Late Binding: The function to be called is determined at run time. It is achieved by using virtual functions.
class Shape{
    public: 
    virtual void draw(){    //virtual keyword 
        cout<<"Drawing shape"<<endl;
    }
};
class Circle: public Shape{
    public: 
    void draw() override{
        cout<<"Drawing circle"<<endl;
    }
};
class Rectangle: public Shape{
    public: 
    void draw() override{
        cout<<"Drawing rectangle"<<endl;
    }
};
class Triangle: public Shape{
    public: 
    void draw() override{
        cout<<"Drawing triangle"<<endl;
    }
};
// we want to call the draw function of the derived class using a pointer of the base class. This is achieved by using virtual functions. A virtual function is a member function in the base class that you can override in a derived class. It is declared using the virtual keyword. When you use a base class pointer to point to a derived class object and call a virtual function, the function of the derived class is called.
void Shapedrawing(Shape *s){
    s->draw();// draw is polymorphic function, it will call the draw function of the derived class at runtime.
}

int main(){
    // cout<<"Polymorphism in cpp"<<endl;
    // Complex A(1,2); 
    // Complex B(3,4);
    // Complex C = A + B;
    // if(A == B){
    //     cout<<"A and B are equal"<<endl;
    // }
    // else{
    //     cout<<"A and B are not equal"<<endl;
    // }
    // C.print();

    // Circle c;
    // Rectangle r;
    // Shapedrawing(&c);
    // Shapedrawing(&r);
    // Triangle* t = new Triangle();
    // Shapedrawing(t);

    //w/o virtual keyword; 
    Shape* s1 = new Shape();
    s1->draw();
    
    //UPCASTING 
    Shape *s2 = new Circle();
    s2->draw(); 

    Circle* c1 = new Circle();
    c1->draw();

    //DOWNCASTING
    Shape* s3 = new Shape();
    Circle* c2 = (Circle*)s3;
    c2->draw();
    
    //wothpout virtual jo left mein likha hai uska output function run hoga; with virtual keyword right mein likha hai uska output function run hoga;


    //final keyword in cpp: It is used to prevent inheritance and to prevent overriding. It is used to declare a class as final or a function as final. A final class cannot be inherited and a final function cannot be overridden.

    
    return 0;
}