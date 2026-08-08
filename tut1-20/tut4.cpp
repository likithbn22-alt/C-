# include<iostream>
// tut 12 pointer 
// tut 13  array and pointer arithmetic 
// tut 14 structure ,unions ,enums 

using namespace std;



// struct used to store different data types 

typedef struct emp {
    int empId;
    char favChar;
    float salary;
} e;

// union can use only one at a time 

union money {
    int rice;
    char car;
    float pounds;

};





int main (){
    cout<<"";

    // what is a pointer = is a data type which holds the address of 
    // other data type 

    int a = 3;
    int *p = &a; // to declare pointers 

    // & is address of operator and ,, * is dereference operator 
    // cout<<"addres of a "<<&a<<endl;
    // cout<<"addres of a "<<p<<endl;

    // * => (value at ) dereference operator 

    // cout<<" value at address b is   "<<*p<<endl;

    // pointer to pointer 
    int **c = &p;
    // cout<<"addres of a "<<**c<<endl;


    // array 

    int marks[4] = {1,2,3,4}; 
    // to access elements 
    // cout<<marks[0];

    int Mathmarks[] = {1,2,3,4,5,6,};

    // to change value 

    marks[2] = 100;

    // using pointer with array and pointer arithmetic 
    int *po = marks ;
    // cout<<*po<<endl;
    // cout<<*(po+1)<<endl;
    cout<<*(po+2)<<endl;
    // cout<<*(po+3)<<endl;


    struct emp harry ;
    harry.empId = 10;
    harry.favChar = 'a';
    harry.salary = 100000;

    // using typedef 

    e l;


cout<<harry.salary<<endl;

enum Meal {breakfast ,lunch,dinner}; // give an int to words for 0 

Meal M1 = breakfast;
cout<<M1;
    

    return 0; 
}


