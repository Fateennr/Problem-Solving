#include<bits/stdc++.h>
using namespace std;

int gcd(int a, int b){
    if(a == 0)
        return b;
    else
        return gcd(b % a, a);
}


int main(){
    int a = 30, b = 6;
    cout << "GCD of " << a << " and " << b << " is " << gcd(a, b) << endl;
    return 0;
}