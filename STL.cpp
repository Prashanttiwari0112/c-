#include<iostream>
#include<vector>
using namespace std;
void display(vector<int> &v){
    for (int i = 0; i < v.size(); i++)
    {
        /* code */cout<<v[i]<<" ";
    }
    cout<<endl;
}/*  its use to increase array ya array ki jagah pe eska use kar sakte hai 
for extra element add karne ke liye  */
int main(){
       vector<int>vec1;
       int ele,size;
       cout<<"enter the your vector size"<<endl;
       cin>>size;
       for (int  i = 0; i<size; i++)
       {
        /* code */cout<<"enter an element to add"<<endl;
        cin>>ele;
        vec1.push_back(ele);
       }
       //display(vec1);/* esme yeh isnert karta hai vlaue ko ok */
       vector<int> :: iterator iter = vec1.begin();
       vec1.insert(iter, 10,400);/* agar esme {iter+'' } jo bhi likhnge o
       usi ke pahle print karta hai aur esme koi elment bahit bar print
       bhi karva sakte hai */
       display(vec1);
    return 0;
}
