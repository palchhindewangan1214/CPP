#include<iostream>
using namespace std;
class B
{ private:int x;
  protected:int y;
  public:int z;
         void getdata();
         void showdata();
};
class D:public B
{
  private:int k;
  public:void get();
         void output();
};
void B:: getdata()
{cout<<"enter 3 no";
  cin>>x>>y>>z;
}
void B:: showdata()
{cout<<x<<y<<z;
}
void D:: get()
{ cout<<"enter value of k";
cin>>k;
}
void D:: output()
{int s=y+z+k;
cout<<"s="<<s;
}
int main()
{D d1;
d1.getdata();
d1.get();
d1.showdata();
d1.output();
return 0;
}