#include <iostream>
using namespace std;

int main(){

    //PATTERNS

    //1. Square Pattern
//eg 1
int n = 5;
for(int i = 0; i<n; i++){
    for(int j=0;j<n;j++){
        cout << "*" << " ";
    }
    cout << endl;
}

// eg 2

for(int q =0; q<n; q++){
    char ch = 'A';
    for(int w =0; w<n; w++){
        cout << ch << " ";
        ch+=1;
    }
    cout << endl;
}

//eg 3
int s=1;
for(int r =1; r<n; r++){
    for(int t =0; t<n; t++){
        cout << s << " ";
        s+=1;
    }
    cout << endl;

}
    
    //Triangle Pattern
//eg 1
for(int k=1; k<=n;k++){
    for(int p=1; p<=k;p++){
        cout << "*" ;
    }
    cout << endl;
}

//eg 2

for(int c=1; c<=n;c++){
    for(int v=1; v<=c;v++){
        cout << v << " " ;
    }
    cout << endl;
}

char chc = 'A';
for(int z=1; z<=n;z++){
    for(int x=1; x<=z;x++){
        cout << chc << " ";
    }
    chc+=1;
    cout << endl;
}


for(int b=0; b<n; b++){
    for(int m = 0; m<b;m++){
        
    }
}



    return 0;
}

