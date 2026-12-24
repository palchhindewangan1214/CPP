#include<iostream>
using namespace std;

class Sample
{int x,y,;
public: void set(int a, int b)
        {x=a; y=b;}
    friend int add(Sample S1);
};
 int add(Sample S1)
 { return (S1.x+ S2.y);
}
int main()
{
Sample S2;
int sum;
S2.set(10,20);
sum= add(S2);
cout<<"the total is"<< sum;
return 0;
}