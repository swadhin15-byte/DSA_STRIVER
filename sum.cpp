#include<iostream>
using namespace std;
int main(){
    int x;
    cout<<"enter the number:";
    cin>>x;
    int count = 0;
    int sum = 0;
    for(int i=x;i>0;i/=10){
        int ld = i%10;
        if(ld%2==0){
        sum +=ld;
        }
    }
    cout<<"the sum of the digit is:"<<sum<<endl;
}