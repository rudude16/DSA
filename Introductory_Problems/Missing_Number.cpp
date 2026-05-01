#include <bits/stdc++.h>

using namespace std;

// There are couple of ways to solve this we can simply use sum of n numbers - sum of numbers presented in input and difference b/w them is the missing number
// However, a cool solution is to use XOR. where we XOR all numbers from 1 to n and all numbers in input.
// the result is missing because XOR is 0 for two same numbers so if exactly one is missing than is the left one as each wil cancel out each other.

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long n;
    cin>>n;
    long long res = 0;

    for (int i = 0; i< n-1; i++) {
        long long x; cin>>x;
        res ^=x^(i+1);
    }
    cout << (res^n) << endl;
}
