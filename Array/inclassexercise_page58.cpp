#include <iostream>
using namespace std; 
//Write a program that has a function that returns
//the index of the smallest element in an array of
//integers. If there are more than one such
//elements, return the smallest index. Use
//{1,2,4,5,10,100,2,-22} to test the
//function.
int main(){
    int num[8]= {3,2,4,5,10,100,2,90};
    int smallest = num[0];
    int smallest_position = 0 ;
    for (int i = 1 ; i < 8 ;i++){

        if (smallest > num[i]){
            
            smallest = num[i];
            smallest_position = i ;
        }
        else if (smallest == num[i]){
            smallest_position = smallest_position ; 
        }

        

        
    }
    cout << "The smallest position is : " << smallest_position << " The smallest number is :" << smallest <<endl;
}