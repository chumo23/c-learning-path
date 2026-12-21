#include <iostream>
#include <fstream>
#include <cstdlib>

int main(){
    std::ofstream inputStudentTxt("student.txt");
    if(!inputStudentTxt){
        std::cout << "The file is failed to open!" << std::endl;
        exit(-1);
    }

     for (int i = 0; i < 3;i++){ 
        std::string name; int marks; std::string matricNo;
        std::cout << "Please enter the student name :" <<std::endl;
        std::cin >> name; 
        std::cout << "Please enter the student matricNo :" <<std::endl;
        std::cin >> matricNo;
        std::cout << "Please enter the student marks :" <<std::endl;
        std::cin >> marks ; 
        inputStudentTxt << name << matricNo << marks <<std::endl;  
     }



}