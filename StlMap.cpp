#include<iostream>
#include<map>
#include<string>
using namespace std;
int main(){
    map<string,int> markMap;
    markMap["prashant"]=99;
    markMap["sachin"]=95;
    markMap["krishna"] =80;
    map<string,int> :: iterator iter;
    for (iter= markMap.begin();iter!=markMap.end(); iter++)
    {
        /* here (*iter).first and .second matlb first me jo value hai prashant o ayegi 
        and second jo uske=me num. hai o ayega */
        cout<<(*iter).first<<" "<<(*iter).second<<" ";
    }
    
    return 0;
}