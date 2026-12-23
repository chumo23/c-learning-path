#include <iostream>
using namespace std;

int main(){
int num[5];
    int *ptrNum = num;
    for (int i =0 ; i<5;i++){
        cout << "Please enter a number : " << endl;
        cin >> ptrNum[i] ; 
    }
    //calculate SUM: 
    int total = 0 ; 
    for (int j = 0 ; j<5 ; j++ ){
        total = total + ptrNum[j];
    }
    cout << "Sum : " <<total << endl ;

    //find the maximum 
    int max=0; 

    for (int i = 0 ; i< 5;i++ ){
        if (ptrNum[i] > max){
            max = ptrNum[i];
        }
        
    }
    cout << "Max :" <<max <<endl;


}