#include<iostream>
using namespace std;
class example{
    int a,b;
    public:
    void setData(int a,int b){
    this->a=a;
    this->b=b;
}
inline int add(){
return a+b;
}
void display(){
cout<<"sum="<<add()<<endl;
}
};
int main(){
    example obj;
    obj.setData(10,20);
    obj.display();
    return 0;
}
