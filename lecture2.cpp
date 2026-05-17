#include <iostream>
using namespace std;

//Upr ka utna likhna compulsary hai 

//how to run program
// for powershell: g++ lecture2.cpp; ./a.exe
// for cmd: g++ lecture2.cpp && ./a.exe

int main(){
//es funtiom ke andar likha jayega saara code

//Printing something
cout << "Hello World" << endl;

cout << "hello " << "World" << endl;
                                            //next line mai jaane ko endl ya \n likhte hai 
cout << "hello\n" << "World" << endl;

cout << "Hello" << endl << "World" << endl ;

//DataTypes

int integer = 12;      //Interger value lega. Its size is 4 bytes
float decimal = 12.18f;     // Decimal value lega. Size is 4 bytes
double dbl = 12.18f;    //decimal value he lega ye bhi . Size is 8 bytes
//f lga dete hai end mai decimal value ke Na bhi lgaye toh bhi chalega
char character = 'A';      //koi single letter lega ye aur AICII code mai store hote hai ye
bool boolen = true;    //wahi simple true false ye cout mai 1 yha 0 output dega
   
cout << integer << endl << decimal << endl << dbl << endl << character << endl << boolen << endl; 

//Type casting

//Implicit Typecasting .. Small data type ko big data type mai badalna for eg. float ko double mai bdlna

float value = 12.45;
double newvalue = value;

cout << "New value size is: " << sizeof(newvalue) << endl;
cout << "Old value size was: " << sizeof(value) << endl;

char chc = 'c'; //1 bit
int chcvalue = chc; //4 bit

cout << "AISCC VALUE OF " << chc << " " << "IS: "  << chcvalue << endl; 


//Explicit typecasting
//Big data base ko small database mai lana

double price = 142.34;

int newPrice = int(price);    //Decimal place ki values ko hta dega naa ki round off krega

cout << price << " " << newPrice << endl; 


//Input taking

int age;
cout << "Enter your age: ";
cin >> age; // >> LAGENGE
cout << "Your age is: " << age << endl;


//Arthimetic Operators 

int num1 = 12;
int num2 = 11;

int sum = num1 + num2;
int diffrence = num1 - num2;
int multiplication = num1 * num2;
int division = num1/num2;
int modula = num1%num2;

cout << "Sum: " << sum << "Diff:  " << diffrence << "Multi: " << multiplication << "Division: " << division << "Modula: " << modula << endl ;

//int value li hai hamne sb esliye answer int mai he aayega 
// if hmko ans decimal mai chahey toh hamko ek koi number float ya double mai lena hoga

int num3 = 12;
float num4 = 11;

float sum1 = num3 + num4; //float value aayegi answer mai 
double diffrence1 = num3 - num4; // double value aayegi
int multiplication1 = num3 * num4; // int value aayegi answer mai doesnt matter konsa datatype hai upr
double division1 = num3/num4;

cout << "Sum: " << sum1 << "Diff:  " << diffrence1 << "Multi: " << multiplication1 << "Division: " << division1 << "Modula: " << modula << endl ;


//Relational Operator 
// (<, > , >= , <= , not equal to (!=),equal to (==))

cout << (12 > 11) << endl << (12<11) << endl << (12!=11) << endl << (12==11)<< endl;

// Logical Operators
// (And (&&), Or (||), Not (!))

cout << !(2>3) << endl; //will return 1



//Binary Operators: inko do cheeje chaheye ooperation krne ko like 1+2, 2*8

//Unary Operators: ek he chaheye usme 1 plus krte rhenge ya minus 1++, 1--
// 1. Increment ++

// a++ = kaam phle, update baad mai 

int q = 10;
int w = q++;
cout << q << " " << w << endl; //w ki value 10 aayegi kyuki kaam phle krra hai value allot krne ka w ko q ki aur fir q ko increment krega


// ++a = update phle, kaam baad mai 

int e = 10;
int r = ++e;
cout << e <<" " << r << endl; //e ki value increment hone baad kaam hoga ie. value allot hona
  
// 2. Decrement --
// same as above --a, a--



return 0;  
}