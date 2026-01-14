#include<iostream>
using namespace std;
class Sample {
private:
public:
int n;  
    Sample (){}
    Sample(int n) : n(n) {}
};
int main(){
    Sample obj;
    Sample arr[3] = {Sample(1), Sample(2), Sample(3)}; // this is the syntax for calling constructors while declaring an array of objects
    Sample arr_[3] = {{10}, {20}, {30}}; // same work as above but diff syntax
    
    for(int i=0; i<3; i++){
        cout << arr[i].n << " ";
    }
    cout << endl;
    for(int i=0; i<3; i++){
        cout << arr_[i].n << " ";
    }

    return 0;
}

// when defining an array of class objects, how do you pass arguments to the 
// constructor for each object in the array?