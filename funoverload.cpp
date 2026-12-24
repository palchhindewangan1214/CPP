
#include <iostream>
using namespace std;
class Shape
{int l,b,Ar;
public:Shape()
{l=10,b=20;
}
void Area()
{Ar=l*b;
cout<<"Area of rectangle is:"<<Ar;
}
void Area(int x)
{l=x;
Ar=l*l;
cout<<"Area of square is:"<<Ar;
}
void Area(int x,int y)
{l=x;b=y;
Ar=(l*b)/2;
cout<<"Area of triangle is:"<<Ar;
}
};
void main()
{Shape s;
s.Area();
s.Area(10);
s.Area(10,20);
}