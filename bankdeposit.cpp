#include<iostream>
using namespace std;
class bankdeposit{
    int manger;
    int years;
    float interestRate;
    float returnvalue;
       public:
       bankdeposit(){}
       bankdeposit(int x,int y,float z);
       bankdeposit(int x,int y,int z);
       void show();
};
bankdeposit :: bankdeposit(int x,int y,float z){
    manger = x;
    years =y;
    interestRate =z;
    returnvalue =manger;
    for (int i = 0; i < y; i++)
    {
        returnvalue = returnvalue *(1+z);
    }
}
bankdeposit :: bankdeposit(int x,int y,int z){
    manger = x;
    years =y;
    interestRate =float(z)/100;
    returnvalue =manger;
    for (int i = 0; i < y; i++)
    {
        returnvalue = returnvalue *(1+interestRate);
    }  
}
 void bankdeposit :: show(){
  cout<<endl<<" manger amount was "<<manger
  <<". return value after "<<years
  <<"  years is "<<returnvalue<<endl;
}
int main(){
    bankdeposit r1,r2,r3;
    int  x,y;
    float z;
    int Z;
    cout<<"entr the value of p y z"<<endl;
    cin>>x>>y>>z;
    r1 = bankdeposit(x,y,z);
    r1.show();
    cout<<"entr the value of p y Z"<<endl;
    cin>>x>>y>>Z;
    r1= bankdeposit(x,y,Z);
    r1.show();
    return 0;
}