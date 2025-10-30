// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
int main() {
    // Write C++ code here
 int i;
 int a[100];
for(i=0;i<100;i++){
    a[i]=i;
}
int b[200];
for(i=0;i<100;i++){
    b[i]=a[i];
    }
    for(i=100;i<200;i++){
        b[i]=i;
    }
    
    int ar[200];
    for(i=0;i<200;i++){
        ar[i]=b[i];
    }

    return 0;
}
