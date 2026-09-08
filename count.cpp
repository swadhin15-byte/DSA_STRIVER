#include<iostream>
using namespace std;
int main(){
    int x;
    cout<<"enter the number:";
    cin>>x;
    int count = 0;
    for(int i=x;i>0;i=i/10){
        count++;
    }
    
    cout<<"number of digit is:"<<count<<endl;
}