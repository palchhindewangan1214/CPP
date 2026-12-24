#include<iostream>
using namespace std;
class B;
class A
{int x,y;
public:
       void getdata();
    friend B;
};
class B
{int z;
public:
       void getdata();
    int sum(A);
};
void A::getdata()
{
    cout<<"Enter the value of x and y"<<endl;
    cin>>x>>y;
}
void B::getdata()
{
    cout<<"Enter the value of z"<<endl;
    cin>>z;
}
int B::sum(A t)
{ int s;
    s= t.x+t.y+z;
    return s;
}
int main()
{
    A a;
    B b;
    a.getdata();
    b.getdata();
    cout << "Sum=" << b.sum(a);
    return 0;
    
}

