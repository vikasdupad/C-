#include<iostream>
#include<string>

// namespace concepts;

namespace first{
    std::string name = "Virat";
    char score = 'A';
    double centuries = 55;
    bool isCompleted = true;}

namespace second{
        std::string name = "Rohit";
        char score = 'A';
        double centuries = 35;
        bool isCompleted = true;
    }

int main(){
// {variable declaration}
    
    int x = 20; // integer variable

    char grade = 'A'; // character variable

    double pi = 3.14159; // double variable

    bool isTrue = true; // boolean variable

    std::string name1 = "vijay "; // string variable

// output statements;
std::cout<<"Myself "<<name1<<"\n";
std::cout<<"Integer: "<<x<<"\n";
std::cout<<"Grade: "<<grade<<"\n";
std::cout<<"PI: "<<pi<<"\n";
std::cout<<"Are you pass: "<<std::boolalpha<<isTrue<<"\n\n";

    using namespace first;
    using namespace second;

    std::string name = "Hardik";
    char score = 'A';
    double centuries = 0;
    bool isCompleted = true;

    std::cout<<"Name of the Batsman: "<<first::name<<",he pass fitness test in "<<first::score<<" grade,he completed "<<
    first::centuries<<" odi centuries, now he called as King  "<<std::boolalpha <<first::isCompleted<<"\n";

    std::cout<<"Name of the Batsman: "<<second::name<<",he pass fitness test in "<<second::score<<" grade,he completed "<<
    second::centuries<<" odi centuries, now he called as Hitman "<<std::boolalpha <<second::isCompleted<<"\n";

    std::cout<<"Name of the Batsman: "<<name<<",he pass fitness test in "<<score<<" grade,he completed "<<
    centuries<<" odi centuries, now he called as Clutch god "<<std::boolalpha <<isCompleted<<"\n\n";

//typedef and using keyword;

    typedef std::string text ;
    typedef int num;
    text name2 = "Raja";
    num no = 33;
    std::cout<<"My name "<<name2<<", roll no "<<no<<"\n";

    using  nam = std::string ;
    using num = int;
     nam name3 = "Anil";
    num  no2 = 45;

    std::cout<<"My name "<<name3<<",roll no "<<no2<<"\n\n";

// Arithmatic concepts;

    using std::cout;
    int num1 = 45;
    int num2 = 33;
    int num3 = 13;
    int num4 = 17;

    num1+=15;
    num2-=10;
    num3*=25;
    num4/=5;

    double remainder = num2%2;
    cout<<"Addition 15 to num1; "<<num1<<"\n"<<"Subtraction of 10 to num2; "<<num2<<"\n"<<"Multiplication of 25 to num3; "<<num3<<"\n"
    <<"Divide by 5 to num4; "<<num4<<"\n" <<"Remainder,when num2 divide by two; "<<remainder<<"\n";

// Type conversion;

    using st = std::string;
    

   //(CONVERSION OF STRING TO NUMBER);
   st phone_no = "49589384939";
   st code = "4457.6";
    
   long long no1 = std::stoll(phone_no);
   int co = std::stoi(code);
   double a = std::stod(phone_no);
   int b = std::stoi(code);
   cout<<"phone number ;"<<no1<<"\n"<<"code ; "<<co<<"\n"<<"a ; "<<a<<"\n"<<"b ; "<<b<<"\n";

   //(CONVERSION OF NUMBER TO STRING);
    double y1 = 33.45;
    st cost = std::to_string(y1);
    int y2 = 45;
    st cs = std::to_string(y2);

    cout<<"Cost ; "<<cost<<"\n";    
    cout<<"Cost ; "<<cs<<"\n";  
    
    //(CONVERSION OF NUMBER TO NUMBER);
    int y3 = 45;
    double y4 = 33.54;
    int y5 = static_cast<int>(y4);
    double y6 = static_cast<double>(y3);
    cout<<"Int value of Y5; "<<y5<<"\n";
    cout<<"Double value of Y6; "<<y6<<"\n\n";

// Input function;

    using st = std::string;
    using std::cin;
    st name4,address4,phone_no1,ID,qualify,clg_add,ad;
    int year;

    cout<<"Enter your full name; ";
    std::getline(cin>>std::ws,name4);
    cout<<"Enter your address; ";
    std::getline(cin>>std::ws,address4);
    cout<<"Enter your phone number; ";
    cin>>phone_no;
    cout<<"Enter your Email ID; ";
    cin>>ID;
    cout<<"Enter your Qualification, completed year and address of colleg; ";
    cin>>qualify>>year>>clg_add;

    cout<<"\nHi "<<name4<<"\nyou completed "<<qualify<<" in "<<year<<" at "<<clg_add<<"\n"<<
    "phone no; "<<phone_no1<<"\nEmail ID; "<<ID<<"\n\n";
 
    cout<<"Enter your nearby landmark; ";
    std::getline(cin>>std::ws,ad);
    cout<<"Land mark; "<<ad;
   
// Mathematical simplifications;

    int x2,y,z1,x1;
    double result1,result2,result3,result4,result5,result6,result7,result8;

    cout<<"Enter two numbers; ";
    cin>>x>>y;
    cout<<"Enter two values X1 and Z1; ";
    cin>>x1>>y1;

    result1 = std::max(x2,y);
    result2 = std::min(x2,y);
    result3 = pow(x2,y);
    result4 = sqrt(y);
    result5 = cbrt(y);
    result6 = hypot(x2,y);
    result7 = std::sin(x1);
    result8 = std::cos(z1);


    cout<<"Maximum value those numbers; "<<result1;
    cout<<"\nMinimum value of those numbers; "<<result2 <<"\n"<<x<<"^"<<y<<" ; "<<result3 <<"\nSquare root of Y; "<<result4 <<
    "\nCube root of Y; "<<result5 <<"\nHypotineous of the triangle with respect to side X2 and Y; "<<result6 <<"\nSin(x1); "<<result7
    <<"\nCos(z1); "<<result8 <<"\n\n";

// Switch statement;

    int day;

    cout<<"Enter a day(1-7); ";
    cin>>day;

    switch(day){
        case 1:
            cout<<"It's Sunday.";
            break;
        case 2:
            cout<<"It's Monday.";
            break;
        case 3:
            cout<<"It's Tuesday.";
            break;
        case 4:
            cout<<"It's Wednesday.";
            break;
        case 5:
            cout<<"It's Thursday.";
            break;
        case 6:
            cout<<"It's Friday.";
            break;
        case 7:
            cout<<"It's Saturday.";
            break;
        default:
            cout<<"Invalid choice!.";
            break;
    }

// If statements;
    //problem1:
    int age;

    cout<<"Enter your age; ";cin>>age;
    
    if(age < 18){
        cout<<"You are minor.\nNot eligible to vote";
        
    }
    else if (age <= 60){
        cout<<"You are senior citizen.\nYou may get support from others.";
    }
    else{
        cout<<"You are eligible to vote";
    }

    //problem2:
    int marks;

    cout<<"Enter your marks; ";
    cin>>marks;

    if(marks >= 85){
        cout<<"Congratulations,you are distinctionally pass!";
    }else if( marks > 35 && marks < 85){
        cout<<"Congratulations,you are pass!";
    }else{cout<<"Sorry,your are fail.";}

    //problem 3:
    int a5,b5,c5;

    cout<<"Enter three sides of triangle in cm; ";cin>>a5>>b5>>c5;

    if(a5 == b5 && b5 == c5){
        cout<<"It's a Equilateral triangle.";
    }
    else if(a5 == b5 || b5 == c5 || a5 == c5){
        cout<<"It's a isosceles triangle";
    }
    else{
        cout<<"It's a scalene triangle.";
    }
    
     //problem 4;
    int year2 ;

    cout<<"Enter a year; ";cin>>year2;

    if (year2 % 400 == 0 || (year2 % 100 != 0 && year2 % 4 == 0)){
        cout<<"Yes it's a leap year.";
    }else{
        cout<<"Sorry,it's not a leap year.";
    }

// Ternary operations;
    //problem 1;
    st choice;
    
    cout<<"Did you pass?(yes or no); ";
    cin>>choice;
    
    choice == "yes" || choice == "YES"?         // condition? statement1 : statement2;
    cout<<"Congratulation,you done a great job!":
    cout<<"Sorry,you will try latter;";
    //problem 2;
    int n;
    cout<<"Enter a number; ";
    cin>>n;

    n % 2 == 0?cout<<"This no is Even;\n":cout<<"This no is Odd;\n";
    //problem 3;
    int n1,n2;
    cout<<"Enter two numbers; ";
    cin>>n1>>n2;

    n1>n2?cout<<n1<<" is largest number":cout<<n2<<" is tha largest number;";
   


























}

    

















