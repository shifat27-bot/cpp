// Largest Number found

#include<iostream>
using namespace std;
int main(){

    double num1,num2,num3;
    cout<<"Enter the number";
    cin>>num1>>num2>>num3;

    double largest;

    if(num1>=num2 && num1>=num3){
        largest=num1;
    }else if(num2>=num1 && num2>=num3){
        largest=num2;

    }else{
        largest=num3;

    }
    cout<<"Largest number is:"<<largest<<endl;

return 0;
}
