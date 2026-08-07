#include<iostream>
using namespace std;
class circle
{ private: int r;
  public:  void set()
 { cout <<"enter radius:";
  cin>>r;
}
  void area();
};
void circle::area(){
int ar;
const int pi=3.14;
ar=pi*r*r;
cout<<"area of circle" << ar;
}
int main() {
circle C;
C.set();
C.area();

 return 0;
}
