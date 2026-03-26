#include<iostream>
#include<string>
using namespace std;

class Student{
    public:
        Student(){
            cout<<"Non-Parameterized\n";
        }

        Student(string name){
            this->name=name;
            cout<<"Parameterized\n";
        }
        string name;
};

int main(){
    Student s1;
    Student s2("Himanshu");
}