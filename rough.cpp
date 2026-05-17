#include <iostream>
using namespace std;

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

int main(){
        cout << decToBin(50);
        return 0;

}