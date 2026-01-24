#include<iostream>
using namespace std;

int main(){
    int x = 10, y = 1;
    auto f = [=](int z) -> int { return x + y + z; };

    cout << f(3);

    return 0;
}