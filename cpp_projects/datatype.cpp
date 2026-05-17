#include <iostream>

int main(void){

    // integer data type 
    int x = 21; 
    std::cout << "The student's age is :" << x << "\n";

    // if we assign a decimal value to an integer variable, the decimal part will be truncated and only the whole number part will be stored in the variable
    //int y = 3.14;
    //std::cout << " The value of y is : " << y;
    // here the output will be 3, because the 0.14 part will be truncated


    // decimal data type is represented by double in c++ 
    double gpa = 3.5; 
    std::cout << "The student's gpa is : " << gpa << "\n";

    // there is a separate data type to represent singular characters in c++ and it is called char. It also is used for representing symbols and currency 
    char grade1= 'A';
    std:: cout << "Student's grade in NSSA 245 is : " << grade1 << "\n";

    // we use the bool data type to represent true or false values in c++
    bool graduation = true;
    std::cout << "Is the student graduating? : " << graduation << "\n";

    // true = 1 and false = 0 in c++

    // strings are provided by the standard namespace in c++ and it would be written like this : 
    std::string name = "John Doe";
    std::cout << "The student's name is : " << name << "\n";

    return 0; 
}