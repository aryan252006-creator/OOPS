#include <iostream>
using namespace std;    

// const keyword is used to declare a constant variable. A constant variable is a variable that cannot be changed after it has been initialized. The const keyword can be used with any data type, including primitive data types, user-defined data types, and pointers.
// lvalue is an expression that refers to a memory location and allows us to take the address of that memory location using the & operator. 
// An rvalue is an expression that does not refer to a memory location and cannot be used to take the address of a memory location. eg: 5, "Hello", a+b, etc.

// const with pointers:
//1. const int *ptr: This means that the value pointed to by ptr cannot be changed, but the pointer itself can be changed to point to another location. // Value is constant but the pointer can point to another location.

// eg: 


// const int *a = new int(2); // CONST data, NON-CONST pointer
int main(){

int const *a = new int(2); // same as line no. 13.

cout << *a << endl;

// *a = 20; // cant change the content of pointer.
// cout << *a << endl;

int b = 20;

a = &b; // pointer itself can be reassigned.

cout << *a << endl;

return 0;



///2)//int *const a = new int(2); // NON-CONST data, CONST pointer
// In this case, the pointer itself is constant and cannot be changed to point to another location, but the value pointed to by the pointer can be changed.


int *const d = new int(2);
cout<< *d << endl;
int b = 20; 
//d = &b; // This will give an error because the pointer itself is constant and cannot be changed to point to another location.
*d = 20; // This is allowed because the value pointed to by the pointer can be changed.



//3) const int *const a = new int(2); // CONST data, CONST pointer
// In this case, both the pointer and the value pointed to by the pointer are constant and cannot be changed.


//4) const with functions: We can use const with functions to indicate that the function does not modify the state of the object. This is done by adding the const keyword after the function declaration. This is useful for member functions of a class, as it allows us to call the function on const objects.
//eg:
class MyClass {
public:
    int x; 
    int y;
    void myFunction() const {
        //x = 90; // This will give an error because the function is declared as const and cannot modify the state of the object.
        
    } 
};

//MUTABLE
//but the keyword mutable can be used to allow a member variable to be modified even in a const function. This is useful when we want to allow certain member variables to be modified while still ensuring that the overall state of the object remains unchanged.
class MyClass2 {
public:
    int x; 
    mutable int y; // This member variable can be modified even in a const function.
    void myFunction() const {
        //x = 90; // This will give an error because the function is declared as const and cannot modify the state of the object.
        y = 90; // This is allowed because the member variable y is declared as mutable.
        
    }   
    
};


//intitializing list: new way of initializing variables in a class. It is used to initialize member variables of a class when an object of the class is created. It is done using a colon (:) followed by the member variable name and the value to be assigned to it. This is more efficient than assigning values to member variables inside the constructor body, as it avoids the need for default initialization followed by assignment.
// difference  between old way of constructors and new way of initializing list is that we can initialize a variable in the list even if it is a const variable or a reference variable, which is not possible in the old way of constructors.






}