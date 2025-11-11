#include<iostream>
using namespace std;
class math
{
    public:
    int add(int a,int b)
    {
        return a+b;
    }
    double add (int a,int b,int c)
    {
        return a+b+c;
    }
};
int main()
{
    math m;
    cout<<"sum of 2 int:"<<m.add(5,10)<<endl;
    cout<<"sum of 2 double:"<<m.add(2,5,3.7)<<endl;
    cout<<"sum of 3 int:"<<m.add(1,2,3)<<endl;
    return 0;
}
