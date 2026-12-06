#include<iostream>
#include<string>
int main(){
    using std::cout;
    using std::cin;
    int number1,number2;
    char op;
    
    cout<<"\n------------------CALCULATOR----------------\n";
    cout<<"Choose operations(+,-,*,/); ";
    cin>>op;

    cout<<"Enter two numbers; ";
    cin>>number1>>number2;

    switch(op){
        case '+':
            cout<<"Addition of two numbers; "<<number1+number2;
            break;
        
        case '-':
            cout<<"Subtraction of two numbers; "<<number1-number2;
            break;
        
        case '*':
            cout<<"Multiplication of two numbers; "<<number1 * number2;
            break;
        case '/':
            cout<<"Division of two numbers; "<<number1 / number2;
            break;
        default:
            cout<<"Invalid choice..!";
            break;
    }
}