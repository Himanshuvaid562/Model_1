#include<iostream>
#include<string>
using namespace std;

class Person{
    public:
        string name;
        int age;

        Person(string name,int age){
            this->name=name;
            this->age=age;
        }
};

class Student : public Person{
    public:
        int rollno;

        Student(string name,int age,int rollno) : Person(name,age){
            this->rollno=rollno;
        }

        void getInfo(){
            cout<<"Name: "<<name<<endl;
            cout<<"Age: "<<age<<endl;
            cout<<"Roll no: "<<rollno<<endl;
        }

};

int main(){
    Student s1("Himanshu",19,15);
    s1.getInfo();
}