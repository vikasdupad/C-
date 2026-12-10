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