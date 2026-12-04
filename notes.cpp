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
std::cout<<"Interger: "<<x<<"\n";
std::cout<<"Grade: "<<grade<<"\n";
std::cout<<"PI: "<<pi<<"\n";
std::cout<<"Are you pass: "<<std::boolalpha<<isTrue<<"\n";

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
    centuries<<" odi centuries, now he called as Clutch god "<<std::boolalpha <<isCompleted;
}

    

















