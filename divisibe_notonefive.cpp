#include<iostream>
using namespace std;
int main(){
    int x;
    cout<<"Enter x value : ";
    cin>>x;
    if((x%5==0 || x%3==0) && (x%15!=0)){
        cout<<"divisible by 5 or 3 but not 15";
    }
    else{
        cout<<"not divisible by 5 or 3 but not 15 also";
    }
}