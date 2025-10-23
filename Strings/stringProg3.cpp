#include <iostream>

using namespace std;

int main()
{
    string str;
    cout<<"Enter your name ";
    getline(cin,str,'a');
    cout<<"\n Your name is "<<str;
    return 0;
}