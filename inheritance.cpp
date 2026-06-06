//Inheritance in cpp is an OOPs concept that allows a new class to inherit properties and behaviors from an existing class. The existing class is called the base class or parent class, and the new class is called the derived class or child class. Inheritance promotes code reusability and establishes a natural hierarchical relationship between classes.

//types of inheritance in cpp:
//1. Single Inheritance: A derived class inherits from a single base class.
//2. Multiple Inheritance: A derived class inherits from multiple base classes.
//3. Multilevel Inheritance: A derived class inherits from a base class, which in turn inherits from another base class.
//4. Hierarchical Inheritance: Multiple derived classes inherit from a single base class.
//5. Hybrid Inheritance: A combination of two or more types of inheritance.

//protected inheritance means that the public and protected members of the base class become protected members of the derived class. This means that they can be accessed by the derived class and its subclasses, but not by other classes or functions.

#include<iostream>
using namespace std;

class Vehicle{ 


   public: 
    string name; 
    string model ; 
    int noOfTyres; 

    Vehicle(string name, string model, int noOfTyres){
        cout<<"Vehicle constructor called"<<endl;
        this->name = name;
        this->model = model;
        this->noOfTyres = noOfTyres;
    }
    public: 
    void start_engine(){
        cout<<"Engine started"<<model<<endl;
    }
    void stop_engine(){
        cout<<"Engine stopped"<<name<<endl;

    }

}; 

class Car: public Vehicle{ 

    public: 
    int noofDoors;
    string transmisionType;
    Car(string name, string model, int noOfTyres, int noOfDoors, string transmissionType):Vehicle(name, model, noOfTyres){
        cout<<"Car constructor called"<<endl;
        this->noofDoors = noOfDoors;
        this->transmisionType = transmissionType;
    }

    

    void startAC(){
        cout<<"AC started"<<name<<endl;
    }

};

int main(){
    Car A( "BMW", "X5", 4, 4, "Automatic");
    A.start_engine();
    A.startAC();

}