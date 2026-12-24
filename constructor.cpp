#include<iostream>
using namespace std;
class Complex
{
    int r,i;
    public:Complex(int a,int b)
    {r=a;i=b;}
    Complex(Complex &C)
    {r=C.r;i=C.i;}
    void show()
    {
    cout<<r<<"+i"<<i;
    }
void main()
   {int x,y;
    cout<<"enter real & imaginary parts";
    cin>>x>>y;
    Complex C1(x,y);
    Complex C2(C1); 
    cout<<"first no";
    C1.show();
    cout<<"second no";
    C2.show();
}};

