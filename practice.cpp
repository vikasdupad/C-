#include<iostream>
#include<string>
int main(){
    using std::cout;
    using std::cin;
//problem 1;    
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

//problem 2;
    
    double x,y;
    cout<<"\nEnter lenght and width of rectangle(in cm); ";
    cin>>x>>y;
    cout<<"Lenth ; "<<x<<" cm\nWidth ; "<<y<<" cm\nArea of the Rectangle; "<<x*y<<
    " sq units.\nPerimeter of the Rectangle; "<<2*(x+y)<<" units.";    

//problem 3;
    for (int i = 1; i <= 5; ++i) {
        std::cout << i << "\n";
    
}
//problem 4;
    for (int i = 5; i >= 1; --i) {
        std::cout << i << "\n";
    }
// Even numbers from 10 down to 2
    for (int i = 10; i >= 2; i -= 2) {
        std::cout << i << " ";
    }
    std::cout << "\n";

//problem 5;
    int n = 10;
    int total = 0;

    for (int i = 1; i <= n; ++i) {
        total += i;
    }

    std::cout << "Sum from 1 to " << n << " is " << total << "\n";

//problem 6;
    std::vector<int> scores = {85, 90, 78, 92};

    for (int score : scores) {
        std::cout << score << "\n";
    }

//problem 7;
    std::cout << "Enter how many times to print: ";
    std::cin >> n;

    for (int i = 1; i <= n; ++i) {
        std::cout << "Step " << i << "\n";
    }
//problem 8;
    for (int i = 1; i <= 10; ++i) {
        if (i == 4) {
            continue; // Skip 4
        }
        if (i == 8) {
            break;    // Stop completely at 8
        }
        std::cout << i << " ";
    }
    std::cout << "\n";
}