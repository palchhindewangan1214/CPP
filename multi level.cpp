#include<iostream>
using namespace std;
class One
{protected:int a;
public:void getdata()
{cout<<"enter a";
cin>>a;
}
void output()
{cout<<"a="<<a <<endl;
}
};
class Two:public One
{protected:int b;
public:void getm()
{cout<<"enter b";
cin>>b;
}
void showm()
{cout<<"b="<<b<<endl ;
}
};
class Three:public Two
{  int c;
    public:void show()
    {c=a+b;
    cout<<"c="<<c;
    }
};
int main()
{Three a;
a.getdata();
a.getm();
a.output();
a.showm();
a.show();
return 0;
}

