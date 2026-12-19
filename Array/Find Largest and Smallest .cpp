#include <iostream>
using namespace std; 

int main(){
    //user input the number 
    int num[10];

    for(int i = 0 ; i<10 ; i++){
        cout << "Please enter the number "<< i << " : " <<endl ; 
        cin >> num[i] ; 
    }
    //compared the biggest number 
    int largest = num[0];
    for (int k = 1 ; k< 10;k ++ ) { 
        if(largest < num[k]){
            largest = num[k];
        }
    }
    cout << "The largest number = " << largest << endl; 

    int smallest = num[0];
    for (int j = 1 ; j < 10 ; j++ ){ 
        if (smallest > num[j]){
            smallest = num[j];
        }
    }
    cout << "The smallest number = " << smallest <<endl; 

}
