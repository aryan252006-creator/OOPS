//Abstraction means to hide the implementation details and show only the necessary details to the user. It is achieved by using abstract classes and interfaces. It helps to achieve security and also helps to achieve modularity and maintainability of the code.

//Abstraction in header files: We can achieve abstraction in header files by declaring the functions in the header file and defining them in the source file. This way we can hide the implementation details from the user and only show the necessary details.

//Abstraction using classes: We can achieve abstraction using classes by declaring the functions in the class and defining them outside the class. This way we can hide the implementation details from the user and only show the necessary details.

//Abstract class: An abstract class is a class that cannot be instantiated and is designed to be inherited by other classes. It can contain pure virtual functions, which are functions that have no implementation in the abstract class and must be overridden by derived classes. An abstract class can also contain regular member functions with implementations.

#include<iostream>
#include "bird.h"
using namespace std;

void birddoessomething(Bird *b){
    b->fly();
    b->makeSound();
}

int main(){
    Bird *b = new sparrow();
    birddoessomething(b);
    
    //  Bird *b = new Bird(); // This will give an error because we cannot instantiate an abstract class.
    //very important interview question it is 
}