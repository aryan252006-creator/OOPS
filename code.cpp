#include<bits/stdc++.h>
using namespace std;


class Student{
    public:
    string name; 
    int age;
    int roll_no;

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


    

};

int main(){
    Student s1; //stack object
    s1.name = "Aryan";
    s1.nameinitiate();
     s1.nameinitiate();

     //copying the object
    Student s2 = s1; 
    cout<<s2.name<<endl; 

    //Dynamic allocation 
    Student *s3 = new Student("Rohan", 20, 101); //heap object
    cout<<s3->name<<endl;


    
  

}