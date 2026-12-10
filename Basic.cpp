#include <iostream>
int main(){
   //**  Variables; **
    //(Integer Value:)

    int age = 20;
    int clas = 12;

    //(character:)
    char blood_group = 'B';
    char grade = 'A';

    //(Double:)
    double marks = 96.67;
    double amount = 45.56;

    //(Boolean:)
    bool is_boy = true;
    bool is_girl = false;

    //(String:)
    std::string name = "Vikas Dupad";
    std::string clg = "Indu";


std::cout<<"Hello "<<"\n"<<name<<" Your are "<<age<<" years old."<<"\n"<<"Your are studing in "<<clg <<" college. you get"<<marks<<" with grade "<<grade<<"\n";
std::cout<<"You have an amount of "<<amount<<" Rupees."<<"Your are girl; "<<std::boolalpha<<is_girl;

std::cout<< "\nAre you a girl: " << std::boolalpha << is_girl << "\n";
std::cout<<name<<std::endl;
 
    int ag = 25;                       // Integer
    double temperature = 98.6;          // Floating-point
    char grad = 'A';                   // Character
    bool isPassed = true;               // Boolean

    std::cout << "\nAge: " << ag << "\n";
    std::cout << "Temperature: " << temperature << "\n";
    std::cout << "Grade: " << grad << "\n";
    std::cout << "Passed: " << isPassed << "\n";

    return 0;
 }

 /*--------------------------------------------------------------------
 { // {__namespace and const usings__}
#include <iostream>

namespace first{
     using std::string;
   string name = "Holagundi";
   int age = 45;
   double Q = 3.45655;
}

namespace second{
    int a = 33;
    char result = 'F';
    std::string name = "Hyderbad"; 
}
int main(){

    using std::cout;
    using std::string;
    using namespace first;
    using namespace second;

    string name = "Mysore";
    string native = "Holagundi";
    string father = "Mallikarjuna";
    string mother = "Parvathi";
    string brother = "Vinay & Pavan";
    const double Q = 3.14343;
    

    cout<<name<<"\n"<<native<<"\n"<<father<<"\n"<<mother<<"\n"<<brother<<std::endl;
    
    cout<<first::name<<std::endl;
    cout<<"\n";
    cout<<second::name<<"\n";
    cout<<Q<<"\n";
    cout<<first::Q<<"\n";
} 
---------------------------------------------------
namespace Stats {
    int runs = 85;
    int wickets = 3;
}

int runs = 450; // Global variable

int main() {
    using  Stats::runs;
using std::cout;
cout<<"Stats runs; "<<runs<<"\n";
cout<<"Runs;"<< ::runs<<"\n";
-----------------------------------------------------
-----------------------------------------------------
#include<iostream>
int a = 10;
int b = 20;

namespace score{
    double c = 45;
    double a = 48;

}

namespace match{
    double f = 65;
    double a = 89;
}

int main(){
    using namespace score;
    using match::a;
    using std::cout;
    cout<<"Namespace of match; "<<a<<"\n";
    cout<<"Namespace of score; "<<score::a<<"\n";
    cout<<"Global Values; "<< ::a<<"\n";
}
------------------------------------------------------
------------------------------------------------------------------------*/

/*------------------------------------------------------------------------
// { __typedef and using keywords__}
#include<iostream>

//typedef std::string text;
//typedef int num;

using num = int;
using text = std::string;

num a = 45;
num b = 39;
num c = 58;
num d = 67;
num e = 55;


text name = "Vikas Dupad";
text address = "Holagundi";
text native = "Chamarajanagara";
text education = "2nd PUC";
text email = "vikasdupad3318@gmail.com";
text gender = "Male";
text nationality = "Indian";
text dob = "23-09-2006";

int main(){
    using std::cout;
    cout<<"Name of the candidate;  "<< :: name<<"\n";
    cout<<"Date of Birth;  "<< :: dob<<"\n";
    cout<<"Native of the candidate;  "<< :: native<<"\n";
    cout<<"Education Qualification;  "<< :: education<<"\n";
    cout<<"Address;  "<< :: address<<"\n";
    cout<<"Email address;  "<< :: email<<"\n";
    cout<<"Nationality;  "<< :: nationality<<"\n";
}
--------------------------------------------------------------------------*/

/*-------------------------------------------------------------------------
// {__Arithmatic operator__}
#include <iostream>
int main(){
    using std::cout;
int students = 20;
students+=5;
students-=10;
students*=5;
students/=10;

int remainder = students%2;
cout<<"Students are; "<<students<<"\n";
cout<<"Remainder; "<<remainder
<<"\n";
}
-------------------------------------------------------------------------*/

/*------------------------------------------------------------------------
//{__type conversion__}

#include<iostream>
int main(){
    double x = (int)3.245;            // Explicit(manual)
    std::cout<<"Answer is; "<<x;     // Answer is; 3

    double x = 4;                                // Implicit(automatic)
    std::cout<<"Answer is; "<<std::fixed<<x;    // Answer is; 4.0
}
--------------------------------------------------------------------------*/

/*-------------------------------------------------------------------------
// {__Input and Output function__}
#include<iostream>
int main(){
    using std::cout;
    using std::cin;
    
    std::string name;
    int age;

    cout<<"What's your name?;  ";
    std::getline(std::cin,name);    //std::getline(cin>>std::ws,ad); (it removes the left unwanted place)
    
    cout<<"What's your age?;  ";
    cin>>age;

    cout<<"Hello, "<<name<<"\n";
    cout<<"You are "<<age<<" years old";
}
----------------------------------------------
#include<iostream>
int main(){
    using std::cout;
    using std::cin;
    
    std::string name;
    std::string college;
    std::string native;
    std::string email;
    std::string dob;
    std::string country;
    int age;
    int rn;
    cout<<"\nEnter your name; ";
    std::getline(std::cin,name);
    cout<<"Enter your age; ";
    cin>>age;
    cout<<"Enter your Roll Number; ";
    cin>>rn;
    cout<<"Enter your college address; ";
    cin>>college;
    cout<<"Enter your Date of Birth; ";
    cin>>dob;
    cout<<"Enter your Email address; ";
    cin>>email;
    cout<<"Enter your Permanent Address; ";
    cin>>native;
    cout<<"Enter your nationality; ";
    cin>>country;
    cout<<"\nHi, "<<name<<"\nYour are "<<age<<" years old,your Roll Number "<<rn<<".\nYour Date of Birth "<<
    dob<<".\nYour studying in "<<college<<" Engineering college.\n"<<"Your Email Address "<<email<<
    ".\nYour from "<<native<<".\nYour "<<country;
}
---------------------------------------------------
#include <iostream>
#include <format>
#include <string>
int main(){
    using std::cout;
    using std::cin;
    
    std::string name;
    std::string college;
    std::string native;
    std::string email;
    std::string dob;
    std::string country;
    int age;
    int rn;
    cout<<"\nEnter your name; ";
    std::getline(std::cin,name);
    cout<<"Enter your age; ";
    cin>>age;
    cout<<"Enter your Roll Number; ";
    cin>>rn;
    cout<<"Enter your college address; ";
    cin>>college;
    cout<<"Enter your Date of Birth; ";
    cin>>dob;
    cout<<"Enter your Email address; ";
    cin>>email;
    cout<<"Enter your Permanent Address; ";
    cin>>native;
    cout<<"Enter your nationality; ";
    cin>>country;
    cout<<std::format("\nHi,{}\nYou'r studying in {} Engineering college,have Roll number {}.\nYou'r Date of Birth; {},you'r {} years old.\n"
       "you'r Email address; {}.\nYou'r from {},your {}.\n",name,college,rn,dob,age,email,native,country);
    
    

}
---------------------------------------------------

--------------------------------------------------------------------------*/

/*-------------------------------------------------------------------------------
// {__mathematical simplications__}
#include<iostream>
#include<cmath>
int main(){
    using std::cout;
    using std::cin;

    double a = 10.6;
    int b = 5;
    int c = 8;
    int d;
    //d = std::max(c,b);
    //d = std::min(c,b);
    //d = pow(2,5);
    //d = sqrt(9);
    //d = abs(-6);
    //d = round(a);
    //d = ceil(a);
    d = floor(a);

    cout<<d;
}
--------------------------------------------
//problem 1;
#include<iostream>
#include<cmath>
int main(){
    using std::cout;
    using std::cin;

    double x,y,z,result;

    cout<<"\nEnter side of 'a'; ";
    cin>>x;
    cout<<"Enter side of 'b'; ";
    cin>>y;
    
    result = sqrt(pow(x,2) + pow(y,2));
    cout<<"\nHypotenious of the triangle; "<<result<<" squart units.";
}
-------------------------------------------
//problem 2;
#include<iostream>
int main(){
    using std::cout;
    using std::cin;
    double x,y;
    cout<<"\nEnter lenght and width of rectangle(in cm); ";
    cin>>x>>y;
    cout<<"Lenth ; "<<x<<" cm\nWidth ; "<<y<<" cm\nArea of the Rectangle; "<<x*y<<
    " sq units.\nPerimeter of the Rectangle; "<<2*(x+y)<<" units.";    
}
-------------------------------------------
--------------------------------------------------------------------------------*/
/*-------------------------------------------------------------------------------
//{__if statements__}
#include<iostream>

int main(){

    using std::cout;
    using std::cin;
    int x;

    cout<<"Enter your age; ";
    cin>>x;
    if(x<18){
        cout<<"Your are not old enough to vote!";
    }
    else if(x>60){

        cout<<"You are old enough to vote!";
    }
    else{
        cout<<"You are eligible to vote!";
    }
}
--------------------------------------------------------------------------------*/
/*-------------------------------------------------------------------------------
//{__switch statements__}
#include<iostream>
int main(){
    using std::cout;
    using std::cin;

    int day;
    cout<<"\nEnter the no of the day; ";
    cin>>day;
    switch(day){
        case 1:
            cout<<"It's Sunday!";
            break;
        case 2:
            cout<<"It's Monday!";
            break;
        case 3:
            cout<<"It's Tuesday!";
            break;
        case 4:
            cout<<"It's Wednesday!";
            break;
        case 5:
            cout<<"It's Thursday!";
            break;
        case 6:
            cout<<"It's Friday!";
            break;
        case 7:
            cout<<"It's Saturday!";
            break;
        default:
            cout<<"Please enter the day no(1-7); ";
            break;
    }
}
----------------------------------------------------
//Problem 1:
#include<iostream>
int main(){
    using std::cout;
    using std::cin;
    cout<<"\n*****************   CALCULATOR ********************\n";
    double x,y;
    char op;
    cout<<"Enter operation (+,-,*,/); ";
    cin>>op;

    cout<<"Enter the numbers;\n#1: ";
    cin>>x;

    cout<<"#2: ";
    cin>>y;
    
    switch(op){
        case '+':
            cout<<"Sum : "<< x+y;
            break;
        case '-':
            cout<<"Subtraction : "<< x-y;
            break;
        case '*':
            cout<<"Multiplication : "<< x*y;
            break;
        case '/':
            cout<<"Division : "<< x/y;
            break;
        default:
            cout<<"It's not valid operation;";
            break;
    }
    cout<<"\n*******************************************************";
}
----------------------------------------------------
---------------------------------------------------------------------------------*/
/*--------------------------------------------------------------------------------
{__ternary operations__}
#include<iostream>
int main(){

    using std::cout;
    using std::cin;
    using std::string;
    string choice;
    
    cout<<"Did you pass?(yes or no); ";
    cin>>choice;
    
    choice == "yes" || choice == "YES"?         // condition? statement1 : statement2;
    cout<<"Congratulation,you done a great job!":
    cout<<"Sorry,you will try latter;";
} 
----------------------------------------------------------------------------------*/















 












    