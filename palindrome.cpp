#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter a number:";
    cin>>n;
    int rev = 0,rem;
    while(n>0){
        rem = n % 10;
        rev*=10+rem;
        n/=10;

    }
    if(n==rev){
        cout<<"it is palindrome.";
    }
    else{
        cout<<"not palindrome.";
    }
    

}