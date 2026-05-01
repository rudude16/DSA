#include <bits/stdc++.h>

using namespace std;

// No non sense problem simply do what it says

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long n;
    cin>>n;

    while (n != 1) {
        cout << n << " ";
        // Just a fancy way to check odd !!
        if (n&1) {
            n = n*3 + 1;
        } else {
            n /= 2;
        }
    }
    cout << n ;
}
