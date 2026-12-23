#include<iostream>
using namespace std; 

int main(){
   int numOfStudents;
   cout << "Enter the number of student: " <<endl ;
   cin >> numOfStudents ; 
   if (!cin){
        cin.ignore(999,'\n');
        cin.clear();

   }
   int *total_marks_students = new int[numOfStudents];
   int **marks = new int*[numOfStudents]; 
   for (int i = 0 ; i< numOfStudents;i++){ 
      marks[i] = new int[6];
      int sum =0;
     for (int j = 0 ; j<6 ; j++ ){ 
        
        cout << "Please enter the results of your exams : " <<endl ;
        cin >> marks[i][j]; 
        sum = sum + marks[i][j];
        
        
        
         
     }
        int *totalmarks = new int(sum);
        cout << "Total marks : " << *totalmarks <<endl ;
        total_marks_students[i] = sum ; 
        double average_marks = *totalmarks / 6 ;
        cout << "Average marks : " << average_marks <<endl; 
     


   }
}