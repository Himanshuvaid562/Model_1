#include<iostream>
#include<string>
using namespace std;

class student{
    public:
        student(string name,double cgpa){
            this->name=name;
            cgpaPtr=new double;
            *cgpaPtr=cgpa;
        }

        student(student &obj){
            this->name=obj.name;
            cgpaPtr=new double;
            *cgpaPtr=*obj.cgpaPtr;;
        }

        string name;
        double *cgpaPtr;

        void getInfo(){
            cout<<"Name: "<<name<<endl;
            cout<<"cgpa: "<<*cgpaPtr<<endl;
        }

        ~student(){
            cout<<"HI i delete everthing";
            delete cgpaPtr;
        }
};

int main(){
    student s1("Himanshu",9.9);
    student s2(s1);

    s2.name="Vineet";
    *(s2.cgpaPtr)=0.1;

    student s3(s1);

    s3.name="Abhi";
    *(s3.cgpaPtr)=9.5;

    s1.getInfo();
    s2.getInfo();
    s3.getInfo();
}