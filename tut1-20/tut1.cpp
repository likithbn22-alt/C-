#include<iostream>
// tut 4 variables scope and data types 
// tut 5 input/ output 

// iostream mean input output stream 
// here input stream mean flow of data or bytes flow form out to in 
// example keyboard to memory or cpu 
//  like wise output stream means flow of data form inside to out 
//  example memory to screen 
// tut 

using namespace std;
int a = 10; // global variable 
// name of local variable and global variable can be same 
int main (){

    int a = 20; // local variable 
    // cout<<a;
    int num1,num2;
    cout<<"enter a number"; // << is called Insertion operator 
    cin>>num1; // >> is called Extraction operator 
    
    cout<<"enter a number";
    cin>>num2;
    cout<<"The sum is "<<num1+num2;

}

// builtin data type 
// int  = 1,2,3,  char = "1","c","a" , float = 1.2,2.343 
// double 
// bool 
// user defined datatypes stuct , union , enum 
// derived data types array function and pointer 