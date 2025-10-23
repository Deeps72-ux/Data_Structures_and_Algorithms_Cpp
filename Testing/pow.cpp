#include <iostream>

using namespace std;

int main(){
    int p;
    cin>>p;
    int f=1;
    cout<<"2 to the power "<<p<<" is ";
    while(p--){
        f*=2;
    }
    cout<<f<<endl;
    return 0;
}