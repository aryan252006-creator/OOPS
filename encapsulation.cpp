//OOPS HAS 4 pillars: Encapsulation, Inheritance, Polymorphism, Abstraction
//encapsulation means to hide the information and show only the necessary details to the user. It is achieved by using access specifiers like private, public, and protected.
//it is also known as data hiding. It helps to protect the data from unauthorized access and modification. It also helps to achieve modularity and maintainability of the code.


//perfect encapsulation is achieved by making all the data members private and providing public getter and setter functions to access and modify the data members. This way we can control the access to the data members and also validate the data before modifying it. it is an indirect method of accessing class informations.
#include<iostream>
using namespace std;


class Student{
    public:
    string name; 
    int age;
    int roll_no;

    private:
    string gf; 


    public: 
    //constructor 
    Student(string name, int age, int roll_no){
        this->name = name;
        this->age = age;
        this->roll_no = roll_no;
    }
    //copy constructor
    Student(const Student &s){
        this->name = s.name;
        this->age = s.age;
        this->roll_no = s.roll_no;
    }
    
    Student(){
        cout<<"Aap ek constructor hai"<<endl;
    }

    void nameinitiate(){ 
        cout<<"Your Name"<<name<<endl; 
    }

    //Destructor-- Why is it needed? To avoid memory leaks and to free up resources when an object is no longer needed.
    ~Student(){
        cout<<"Destructor called for "<<name<<endl;
    }

    private: 
    void chatting(){ 
        cout<<"Chatting with "<<gf<<endl;
    }


    

};


int main(){


    
}