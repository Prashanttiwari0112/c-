#include<iostream>
#include<list>
using namespace std;
void display(list<int>lst){
      list<int> :: iterator it;
       for (it=lst.begin(); it!=lst.end(); it++)
       {
        /* code */cout<<*it<<" ";

       }
}
int main(){
  list<int>list1;
    ;
  list1.push_back(1);
    list1.push_back(2);
  list1.push_back(3);
   list1.push_back(4);
   list1.pop_back();
   list1.pop_front();
   list1.remove(3);
    display(list1); 
     list<int>list2(2);
     list<int> :: iterator iter;
     iter = list2.begin();
     *iter=45;
     iter++;
     *iter=34;
     iter++;
     display(list2);
    return 0;
}