// way to achieve runtime polymorphism 

//internally virtual tables are formed by cpp corresponding to each class VIRTUAL AND ITS DERIVED CLASSES 

//can we make a virtual constructor? 
//NO; not allowed. Why ?
// becuase virtula table is formed after calling the constructor only then if contsructir is only made virtual but there is no virtual table only it will not know where to point 


// but we can make the destructir virtual and it is a good practice to make the base class destrucor virtual so that the deruved class is deleted completely and there is no memory leak 
