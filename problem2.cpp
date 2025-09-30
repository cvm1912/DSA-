// reverse a number 
#include<iostream>
using namespace std;

int Reverse(int num){

    int rev = 0;
    
    while(num>0)
    {
        int digit = num%10;
        rev = rev*10+digit;
        num = num/10;
    }
    cout<<"reverse number: "<<rev<<endl;
}

int main(){
    int num;
    cout<<"enter a number"<<endl;
    cin>>num;
    Reverse(num);
}