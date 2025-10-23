#include <iostream>

using namespace std;

int main(){
    int n;
    cin>>n;

    int ar[2*n];
    int k=0;

    for(int i=2; i<=n ; i++ ){
    
        ar[k]= i;
        ar[k+1]=i*i;
    }
    return 0;
}