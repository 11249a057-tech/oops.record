#include<iostream>
using namespace std;
class demo
{
    int x;
    public:
    demo(int a)
    {
        x=a;
        cout<<"constructor called,x="<<x<<endl;
    }
    demo()
    {
        cout<<"destructor called for object with x="<<x<<endl;
    }
    };
    int main()
    {
    demo d1(5),d2(10),d3(15);
    cout<<"objects are going out of space-----"<<endl;
    return 0;
    }