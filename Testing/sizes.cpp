#include <iostream>
using namespace std;

int main() {

    int char_size = sizeof(char);
    int int_size = sizeof(int);
    int float_size = sizeof(float);
    int double_size = sizeof(double);

    cout << "Size of char: " << char_size << " byte(s)" << endl;
    cout<< "Size of int: "<<int_size<<"bytes"<<endl;
    cout<< "Size of float: "<<float_size<<"bytes"<<endl;
    cout<< "Size of double: "<<double_size<<"bytes"<<endl;

    cout<<endl<<endl;



    cout<<"Maximum value that can be stored in a int variable: "<<endl;
    cout<<"Maximum value that can be stored in a float variable: "<<endl;
    cout<<"Maximum value that can be stored in a double variable: "<<endl;
    return 0;
}

