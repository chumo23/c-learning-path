#include <iostream>
using namespace std;


const int SIZE = 5;

void reverseArray(int *arr,int size){
    for (int i =0 ; i< SIZE-1-i;i++){
        int temp = arr[i];
        arr[i] = arr[SIZE -i-1];
        arr[SIZE -i-1] = temp; 

    }
    cout << "Reversed Array :" ; for (int i =0;i<SIZE ; i++){
            cout << arr[i] << " " << endl ; 
    }

}
int main(){


   int array01[SIZE]={10,20,30,40,50};
   reverseArray(array01 , SIZE); 

   
}