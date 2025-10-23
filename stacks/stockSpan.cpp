/*
Given an array of numbers,for each number in the array, count the previous elements including itself that are lesser than it.
input:  [ 12,34,32,51,92,45,75 ]
output: [ 1,2, 1, 4, 5,1,2 ]

*/

#include <iostream>

using namespace std;

int main(){
    int n;
    int t;
    cin>>n;
    vector<int> ar;
    while(n--){
        cin>>t;
        ar.push_back(t);
    }

    int st[n];
    int top = -1;

    return 0;
}