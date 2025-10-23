#include <iostream>

using namespace std;

int main(){
    cout<<"Enter the number upto which you want the prime numbers displayed:\n";
    int n;
    cin>>n;

    bool ar[n];

    int l = n;
    ar[0]=true;

    while(l--){
        // cout<<"l is "<<l<<endl;
        ar[n-l]=true;
    }
    int counter=0;
    for(int i=2; i<=n;i++){
        if(ar[i]){
            ++counter;
            for(int j=i; j<=n; j+=i)
                ar[j]=false;

            cout<<"position "<<counter<<"-->"<<i<<endl;
        }


    }
    return 0;
}