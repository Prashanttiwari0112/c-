#include<iostream>
using namespace std;
//tamplte :- yeh use hota hai bahot sari class ko ek sth bannane me ;
template < class T >
class Vector{
    public:
     T * arr;// T:- yha pe t ki jagah pe int , ya float likh ke ek type ka bana sakte hai;
     int size;
     Vector(int m){
        size = m;
        arr = new T[size];
     }
     T dotproduct(Vector &v){
        T b = 0;
        for (int  i = 0; i < size; i++)
        {
            b +=this->arr[i] * v.arr[i];
        }
        return b;
     }
};
int main(){
    //yeh normal vector ke liye hai.esme declare karna padta hai1
    //ki int hai ya flot ya char;
   Vector<float> v1(3);
   v1.arr[0] =4.2;
   v1.arr[1]=2.5;
   v1.arr[2]=4.98;
    Vector <float> v2(3);
   v2.arr[0]=0.1;
   v2.arr[1]=0.0;
   v2.arr[2]=1.9;
   float a = v1.dotproduct(v2);
   cout<<a<<endl;
    return 0;
}