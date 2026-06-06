// yes ctor can be made private BUT WHY ? 
// like for examplle we want to create a box buy do not want to create it directlya nd instead call another class  which can make this box class like the boxfactory class can only inititate box class . Here we have to make boxfactory class as friend of box class and make the constructor of box class private.
//friend class ke through 

// another use -- SINGLETON CLASS: A singleton class is a class that can only have one instance. This is useful when we want to ensure that there is only one instance of a class in the entire program. To create a singleton class, we can make the constructor of the class private and provide a static method that returns the instance of the class. This way, we can control the creation of the instance and ensure that there is only one instance of the class in the entire program.


