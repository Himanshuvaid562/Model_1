#include<iostream>
#include<string>
using namespace std;

class Teacher{
    //properties/attributes
    private:
        double  salary =1000000;
    public:

    Teacher(){
        cout<<"Hello";
    }

    Teacher(string n,string d,string s,double sal){
        name=n;
        dept=d;
        subject=s;
        salary=sal;
    }
        string name;
        string dept;
        string subject;

        //method / member function
        void changeDept(string newDept){
            dept = newDept;
        }

        void setSalary(double s){
            salary = s;
        }

        double getSalary(){
            return salary;
        }

        void getInfo(){
            cout<<"Name: "<<name<<endl;
            cout<<"Dept: "<<dept<<endl;
            cout<<"Subject: "<<subject<<endl; 
            cout<<"Salary: "<<salary<<endl;
        }
};


int main(){
    Teacher t1("Himanshu","Computer Science","Maths",99999999);
    t1.getInfo();
    return 0;
}