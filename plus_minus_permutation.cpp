#include<bits/stdc++.h>
using namespace std;

long long gcd(long long a, long long b){
    if(b==0) return a;
    // cout << a << " " << b << "\n";
    return gcd(b, a%b);
}

int main(){
    long long t;
    cin>> t;

    while(t--){
        long long n, x, y;
        cin>> n >> x >> y;

        // cout << gcd(x,y) << "\n";

        long long divisor_x = n / x;
        long long divisor_y = n / y;

        long long lcm = ( x / gcd(x, y) ) * y;

        long long divisor_lcm = n / lcm;
        
        // cout << lcm << " " << divisor_lcm << "\n";

        divisor_x -= divisor_lcm;
        divisor_y -= divisor_lcm;

        // cout << divisor_x << " " << divisor_y << "\n";

        long long sum = 0;

        long long k = divisor_x - 1;

        sum += n*divisor_x;
        sum -= (k*(k+1))/2;
        sum -= (divisor_y * (divisor_y+1)) / 2;


        cout << sum << "\n";
        
    }
    return 0;
}