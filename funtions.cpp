#include <iostream>
using namespace std;


//funtion definition
void printHello(){          //void mtlb output ka type void tb lgate hai jb kch return na krra ho funtion
    cout << "hello world\n";
}

//return krne wala funtiion

int returnFun(){
    cout << "I return\n";
    return 3;
}

//sum of two numbers

int sum(int a, int b){
    int s = a + b;
    return  s;
}

//minimum of two number
int minimum(int a,int b){
    if(a>b){
        return b;
    }else{
        return a;
    }
}

//sum of numbers from 1 to n
int sumn(int n){
    int sum = 0;
    for(int i=1;i<=n;i++){
       sum+=i ;
    }

    return sum;

}

//factorial 
//sum of numbers from 1 to n
int factorial(int n){
    int result = 1;
    for(int i=1;i<=n;i++){
       result*=i ;
    }

    return result;
}

//memory in funtions
int fun(){
    int x = 24;
    cout << x << endl;
    return x;
    

    //return ke baad kch run krre hai ham toh vo na hoga run kyuki memory return pr aakr ud jaati hai us funtion ki
}


//calculated sum of digits

int sumdigits(int n){
    int sum = 0;
    while(n!=0){
        sum += n%10;
        n = n/10;
    }

    return sum;
}


//decimal to binary

int decToBin(int n){
    int bin = 0, power = 1;
    while(n>0){
        int rem = n%2;
        n/=2;
        
        bin+= (rem * power);
        power*=10;
    }
    return bin;
}

//binary to decimal 
int binToDic(int n){
    int dic = 0, power = 1;
    while(n>0){
        int digit = n%10;
        dic += (digit*power);
        power*=2;
        n/=10;

    }

    return dic;

}


int main(){

    //funtion call
    printHello();

    //calling return value
    int val = returnFun();
    cout << "val " << val << endl;

    //one more method to call
    cout << returnFun() << endl;

    //sum of two number
    cout << sum(2,4) << endl;

    //minimum of two numbers
    cout << minimum(8,5) << endl;

    //sum from 1 to n

    cout << sumn(10) << endl;

    //factorial to n
    cout << factorial(5) << endl;


    //FUNTIONS IN MEMORY 

    fun();

   // cout << x << endl; // it will show error as x was in fun memory and is vanised 
   
    cout << sumdigits(125) << endl;


    cout << decToBin(30) << endl;

    cout << binToDic(11110) << endl;

    return 0;
}