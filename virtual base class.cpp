#include<iostream>
using namespace std;
    class A{
    public:
        virtual void show(){
            cout<<"Inside class A"<<endl;
        }
    };
    class B:public A{
    public:
        void show(){
            cout<<"Inside class B"<<endl;
        }
    };
    class C:public B{
    public:
        void display(){
            cout<<"Inside class C"<<endl;
        }
    };
    int main(){
        A*p;
        B objb;
        C objc;
        A objbase;
        p=&objbase;
        p->show();
        p=&objb;
        p->show();
        p=&objc;
        p->show();
        return 0;
     }


