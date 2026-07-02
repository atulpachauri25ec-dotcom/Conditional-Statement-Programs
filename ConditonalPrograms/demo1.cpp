#include<iostream>
using namespace std;
int main()
{
    int a,b;
    cout<<"Enter the two numbers:";
    cin>>a>>b;
    cout<<"Enter operator (+,-,*,/): ";
    char op;
    cin>>op;
    int result; // declare result before use
    switch(op)
    {
        case '+':
            result = a + b;
            cout << "result=" << result;
            break;
        case '-':
            result = a-b;
            cout<<"result="<<result;
            break;
        case '*':
            result = a*b;
            cout<<"result="<<result;
            break;
        case '/':
            result = a/b;
            if(b != 0){
            cout<<"result="<<result;
            }
            else{
                cout<<"Error ! division by zero is not allowed ";
            }
            break;            
        default:
            cout << "Unsupported operator";
            break;
    }

}