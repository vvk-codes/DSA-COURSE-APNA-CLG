#include <iostream>
using namespace std;

int gvar = 12;


int reverseInt(int n){
    int length = 0,power =1, revNum = 0,num= n;
    while(n>1){
        int rem = n%10;
        n/=10;
        length+=1;
        power*=10;
        
    }
    while(num>0){
        int rem = num%10;
        revNum+= (rem*power);
        power/=10;
        num/=10;
    }

    return revNum;
}

int isPowerOfTwo1(int n){
    if(n > 0 && (n & (n - 1)) == 0){
        cout << "yes" << endl;
    }else{
        cout << "No" << endl;
    }
    
}
int isPowerOfTwo2(int n){
    while((n & 1) == 0){
        n >>= 1;
    }

    if(n==1){
        cout << "Yes" << endl;
    }else{
        cout << "No" << endl;
    }
}
int main(){

    //Bitwise AND
    int a = 8, b = 4;
    cout << "8&4 = " <<(a&b) << endl;

    //Bitwise OR
    cout << "8|4 = " << (a|b) << endl;

    //Bitwise XOR
    cout << "8^4 = " << (a^b) << endl;

    //Bitwise << LEFT SHIFT
    cout << "10<<2 = " << (10<<2) <<endl; 

    //bitwise >> RIGHT SHIFT
    cout << "8>>2 = " << (8>>2) << endl;
    
     //Operator Precendence 
    cout << 8*4+2 << endl;

    cout << 8*(4+2) << endl; // force precendence
    
    cout << 8+4-2 << endl;   // associativity = R to L
    cout << 3*7%2 << endl;  //accociativity = L to R

    //SCOPE of Variables
    if(3>2){
        int x = 12;
    }

    // cout << x; //Cant access var x outside if block error aayega

    cout << "Global Variable= " << gvar << endl;

    //Datatype modifiers 
    cout << sizeof(int) << endl; //int is of 4 bytes  
    cout << sizeof(long int) << endl; //long int is of 8 bytes(depends upon system)
    cout << sizeof(long long int) << endl; //increase more 
    
    unsigned int x = -10; //unsigned modifier store number as +ve number only but we have store a -ve number esliye MSB pr 1 aayega pr system smjhega ki vo 1 number ka he part hai esliye its printing that wierd big number
    cout << x << endl; 


    //Homework
    //WAF TO REVERSE AN INTEGER
    cout << reverseInt(1234) << endl;

    //TO find if a number is a power of 2 without using loops
    //Approach 1: We know that number which are power of 2 has only one 1 bit [1:0001, 2:0010, 4:0100, 8:1000]
    isPowerOfTwo1(32);
    isPowerOfTwo1(123);

    //Approach 2: We will right shift
    isPowerOfTwo2(64);
    isPowerOfTwo2(641);
    return 0;

}
