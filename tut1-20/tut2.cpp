#include<iostream>

// tut 6 header file and operator 
// tut 7 reference variable and Type casting 

int c = 45 ; // global variable to access global in a function even 
// if the function has same variable in it we use scope resolution
// operator  ::c

using namespace std;

int main(){
    cout<<"";
   
    // int c = 10;
    // cout<<"global c is "<<::c;

    // float i = 12.0;
    // long double e = 34.34;
    // float double long double and literals 
    float i = 12.0f; // when we pass 12.0 to the function it will consider it as 
    // double so we use f or F in last to tell the function that 12.0 is a float 
    // same for l or L  it tells the number is long double 
    // by default 12.0 or any decimal will be consider as double
    long double e = 34.34l; 

   // cout<<"size of 12.0"<<sizeof(12.0); // double  8 byte 
   // cout<<"size of 12.0"<<sizeof(12.0l); // long double 112 byte

    //cout<<"size of 12.0"<<sizeof(12.0f); // float 4 bytes 
// sizeof() returns the size of the passed variable in it in bytes 
   

   // reference variables 
   // 

   float x = 233.0;
   float &y = x;
   cout<<x<<". "<<y;

   // type casting 

   int z = 45;
   float u = (float) z; // or float(z)
    // converts int z to float 




    return 0;
}

// there are two types of header file 
// 1. system header file : it comes with the compiler 
// 2. user defined header file : written by user or programmer
// to include #include "this.h" (this.h = file name)
// this will produce an error if this.h is not in same folder 

// types of operator 
// arithmetic operator + - * % / example a+b 
// increment and decrement ++ ,-- 
// a++ is postincrement and ++a is preincrement 
// same for decrement a-- , --a
// int/ int = int so 7/2 = 3 but if any one is float 
// 7.0/ 2 = 3.5 or 7/2.0 = 3.5 or 7.0/2.0 = 3.5 

// assignment operator = += -= /= *=

// comparison operator == <= >= > < !=

// logical operator || or && and ! not
// bitwise operator  