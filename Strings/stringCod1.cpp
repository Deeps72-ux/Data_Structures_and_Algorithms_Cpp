#include <iostream>
#include <string>

using namespace std;

int main()
{
    string s1="abc";
    string s2="bcd";
    if(s1==s2)
        cout<<"same";
    else if(s1<s2)
        cout<<"Greater";
    else
        cout<<"Smaller";
    return 0;
}