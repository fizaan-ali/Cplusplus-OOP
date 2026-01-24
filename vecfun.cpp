#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> vec = {1,2,3,4,5};
// for forward looping
    cout << "vec.begin " << *(vec.begin()) << endl; //it points to the first value of vector
    cout << "vec. end " << *(vec.end()) << endl; // it points to the value next to end of vector means in this case position 6 -> so depending upon the compiler it gives some random garbage value
// for reverse looping
    cout << "vec.rbegin " << *(vec.rbegin()) << endl; // it points to the end value of vector
    cout << "vec.rend " << *(vec.rend()) << endl; // points to the value preceding the first one

    return 0;
}