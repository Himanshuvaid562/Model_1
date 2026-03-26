#include<iostream>
#include<string>
using namespace std;

class Employee{
    private:
        double salary;
    public:

    Employee(){
        dept="wtf";
    }

    void getDept(){
        cout<<dept;
    }


    Employee(string n,int e,string d){
        name=n;
        EmpId=e;
        dept=d;
    }

        string name;
        int EmpId;
        string dept;

    void getInfo(){
        cout<<"Name: "<<name<<endl;
        cout<<"EMPID: "<<EmpId<<endl;
        cout<<"Dept: "<<dept<<endl;
    }
};

int main(){
    Employee e1("Himanshu",15,"Comput Science");
    
    e1.getInfo(); 
    
}