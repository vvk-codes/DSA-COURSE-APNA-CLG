#include <iostream>
using namespace std;

int main(){

//Conditional statements

int n;
cout << "Enter Number: "; 
cin >> n;

if(n >0){
    cout << "Positive\n";
}else if(n < 0){
    cout << "negative\n";
} else{
    cout << "Number is not positive nor negative\n";
}

//Example 2
int marks;
cout <<  "Enter Marks: ";
cin >> marks;

if(marks >=90){
    cout << "A\n";
}else if( marks <= 70 && marks >= 50){
    cout << "B\n";
}else{
    cout << "C\n";
}

//example 3

char ch;
cout << "Enter Character: ";
cin >> ch;

if(ch>=65 && ch<=90){       //A-Z [65-90], a-z [97-122]
    cout << "Uppercase\n";
}else{
    cout << "Lowercase\n";
}

//Ternary Operator

//condition?str1:str2;

int t= 45;
cout << (t>0 ? "Positive":"Negative") << endl;


//Loops
//While Loop

int count = 1;
while(count <=5){
    cout << count << endl;
    count++;
}

//For loop

//for(initialisation; condition; updation){}

for(int j=1; j<=5; j++){
    cout << j << endl;
}

//Sum of num from 1 to n
int unum;
cout << "Enter number: ";
cin >> unum;
int sum = 0;
for(int num = 1 ; num <= unum; num++ ){
    sum += num;
}
cout << sum << endl;


//break (loop se bahar aa jayenge jaha bhi dalenge esko)

int sum1 = 0;
for(int num1 = 1; num1 <= unum; num1++ ){
    sum1 += num1;
    if(num1 == 5){ //num ke 5 hote he loop bnd ho jayega
        break;
    }
}
cout << sum1 << endl;


//odd numbers ka sum
int oddsum = 0;
for(int num2 = 1; num2 <= unum; num2++ ){
    if (num2%2 !=  0)
    {
        oddsum += num2;
    }
    
}
cout << oddsum << endl;


//do while loop 
//atleast Ek baar kaam krega phle fir condition check krega

do{
    cout << "MEOW\n";
} while (5>6);

//find a number is prime or not

int getnum;
cout << "enter Numberr: ";
cin >> getnum;

bool isprime = true;

for (int m=2; m <= (getnum-1); m++ ){
    if(getnum % m == 0){
        isprime = false;
    }
}

if (isprime ==  true){
    cout << "Its a prime number\n";
}else{
    cout << "Its a non prime number\n";
}


//nested loops

for(int g=1; g<=5;g++){
    for(int h = 1; h<=5; h++){
        cout << "*";
    }
    cout << endl;
}
//made by vivek himself
for(int z=1; z<=5; z++){
    for(int x =1 ;  x<=z ; x++){
        cout << "*";
    }
    cout << endl;
}

//made my vivek himself
for(int s=5; s>=1; s--){
    for(int d = 1; d<=s; d++){
        cout << "*";
    }
    cout << endl;
}

return 0;
}