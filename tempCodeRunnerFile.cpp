#include<iostream>
using namespace std;
class Row{
   int age;
   public :
   void show(){
      cout<<"enter the age :"<<endl;
      cin>>age;
   }
   void output(){
      if(age>18){
         cout<<"hello bro";
      }
      else{
            cout<<"chal be"<<endl;
      }
   }
};
class SP{
     int time;
     int m;
     public:
     void input(){
      cout<<"hod tho giyo"<<endl;
      cin>>m;
     }
     
    void p(){
      cout<<"time kya ho rah"<<endl;
      cin>>time;
      cout<<"the time is:"<<time;
     }
};
int main(){
   Row b;
   SP c;
   b.show();
   b.output();
    c.input();
    c.p();

   return 0;
}