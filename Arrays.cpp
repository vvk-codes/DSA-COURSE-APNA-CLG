#include <iostream>
using namespace std;

int main(){


    //array stores value of single datatype linearly
    int array1[3] = {12,11,10}; //we can define number of items in a array using arrayname[here] 
    int array2[] = {2,4,5,1,12,14,15}; //however defining it is not necessary

    //Array starts from 0 to n-1

    cout << array1[2] << endl;

    array1[2] = 1;

    int size1 = sizeof(array1)/sizeof(array1[0]); //Finding no. of elements in an array
    int size2 = sizeof(array2)/sizeof(array2[0]);

    cout << array1[2] << endl;


    

    //Finding smallest and biggest number in array
   
    int smallest = array2[0],biggest = array2[0], index=0;
    for(int i = 0; i<size2; i++){
        if(array2[i] < array2[index]){
            smallest = array2[i];
        }
        if(array2[i] > array2[index]){
            biggest = array2[i];
        }
        index+=1;
    }

    cout << "smallest in array2 is = " << smallest << endl;
    cout << "biggest in array2 is = " << biggest << endl;
    return 0;
}