#include <iostream>
using namespace std;

int main() {

    int i = 10;
    int *ptr = &i;
    cout<< "ptr의 주소값:"<<&ptr<<endl;
    cout<< "i의 주소값:"<<&i<<endl;
    cout<< "i의 주소값:"<< ptr <<endl;
    cout<< "i의 값:"<< i << endl;
    cout<< "i의 값:"<< *ptr<< endl;

    i = *ptr + 20;
    cout<< "i의 값"<<i <<endl;
    i = *ptr + 30;
    cout<< "i의 값:"<<i<< endl;

    return 0;


}


