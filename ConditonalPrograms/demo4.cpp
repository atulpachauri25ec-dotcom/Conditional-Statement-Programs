#include<iostream>
using namespace std;
int main()
{
    int marks;
    cout<<"Enter the marks:";
    cin>>marks;
    if(marks>=300)
    {
        cout<<"A grade";
    }
    else if(marks>=250)
    {
        cout<<"B grade";
    }
    else if(marks>=150){
        cout<<"C grade";
    }
    else{
        cout<<"fail";
    }
    return 0;
}