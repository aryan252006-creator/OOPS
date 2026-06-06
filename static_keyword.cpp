//whenever we see a null paramter passing through a function i n a class it is not actually null, this is being passed as  a paramter which is hidden and is being passed as a parameter to the function, this is called as implicit parameter passing. This is being done by the compiler and we cannot see it in the code. This is being done to achieve data hiding and encapsulation. This is being done to achieve security and also to achieve modularity and maintainability of the code.


// static data memeber: A static data member is a member of a class that is shared by all objects of the class. It is declared using the static keyword. A static data member is not associated with any object and can be accessed using the class name. It is initialized only once and retains its value throughout the program.
//also the static memebrs are initialized outside the class definition and not inside the class definition. This is because the static members are shared by all objects of the class and are not associated with any object. So they need to be initialized outside the class definition. 

//static member functions: A static member function is a member of a class that is shared by all objects of the class. It is declared using the static keyword. A static member function can be called using the class name and does not require an object to be called. It can only access static data members and other static member functions of the class. It cannot access non-static data members or non-static member functions of the class.

#include<iostream>
using namespace std;

 
class abc{ 
    public: 
    static int count; // static data member declaration
    abc(){
        count++;
    }
    static void displayCount(){ // static member function declaration
        cout<<"Count: "<<count<<endl;
    }
};

int abc::count = 0; 

int main(){
    abc A; 
    abc B; 
    abc C; 
    abc::displayCount(); 

    return 0;
}




