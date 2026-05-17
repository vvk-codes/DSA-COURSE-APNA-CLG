#include <iostream>
using namespace std;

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
    return 0;
}
