#include <bits/stdc++.h>
using namespace std; 
long long climbStairs(long long n) {
    if(n==0) return 1;
    if(n==1) return 1;
    if(n==2) return 2;
    long long p1 = 1, p2 = 2;
    for(int i = 2; i < n; ++i){
        long long res = (p1 + p2) % 1000000007;
        p1 = p2 ;
        p2 = res;
    }
    return p2;
}

int main() {
    cout << climbStairs(3) << endl;
    return 0;
}
