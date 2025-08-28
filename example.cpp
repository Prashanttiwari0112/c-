#include<iostream>
using namespace std;
int main(){
    try{
        int age = 16;
        if(age>=18){
            cout<<"eligible to vote";
        }
        else{
            throw(age);
        }
    }
    catch(age){
        cout<<"not eligible";
    }
}
