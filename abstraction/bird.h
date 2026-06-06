#if !defined(BIRD_H)
#define BIRD_H
#include <iostream>
using namespace std;

class Bird {
public:
    virtual void fly() = 0; // Pure virtual function
    virtual void makeSound() = 0; // Pure virtual function

    //classes that ineherit this class has to implement pure virtual functions 


};

class sparrow : public Bird {
public:
    void fly() {
        cout << "Sparrow is flying" << endl;
        // Implementation of fly for sparrow
    }

    void makeSound()  {
        cout << "Sparrow is making a sound" << endl;
        // Implementation of makeSound for sparrow
    }
};




#endif // BIRD_H