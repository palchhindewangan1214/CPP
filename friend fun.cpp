#include<iostream.h>
using namespace.std;
{int x,y;
public: void set(int a, int b)
        {x=a; y=b;}
    friend int add(Sample S1);
};
 int add(Sample S1)
 { return (S1.x+ S2.y);
}
void main()
{
Sample S2;
int sum;
S2.set(10,20);
Sum= add(S2);
cout<<"the total is"<< sum;
}