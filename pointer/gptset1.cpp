#include<iostream>
void swapvalues(int *a , int *b){
    int temp = *a ;
    *a = *b;
    *b = temp; 

}
int main(){
    int a = 10 , b =20;
    swapvalues(&a,&b);
    std::cout << "a : " << a << "b : " << b << std::endl; 

}