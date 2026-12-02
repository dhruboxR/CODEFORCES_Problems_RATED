// https://codeforces.com/contest/2285/problem/B

#include <bits/stdc++.h>
using namespace std;

#define int long long int
#define ull unsigned long long
#define ld long double
#define whole(vect) (vect).begin(), (vect).end()
#define rwhole(vect) (vect).rbegin(), (vect).rend()
#define print_yes (cout << "YES" << endl)
#define print_no (cout << "NO" << endl)
#define print_zero (cout << "0" << endl)
#define negative (cout << "-1" << endl)
/*
    how many segments can an operation affect ? -> (z * (z+1)) / 2
        - we try to change which have the highest frequency already 
*/
void solve() {
    int n, k;   cin >> n >> k; 
    string s;   cin >> s; 

    int ones = count(whole(s), '1'), zero = n - ones; 
    int mx = max(ones, zero), mn = min(ones, zero); 

    mx = min(mx+k, n); mn = max(0ll, mn - k); 

    int answer = 1 + (mx*(mx+1)) / 2 + (mn*(mn+1)) / 2;
    cout << answer << endl; 
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int test_case; cin >> test_case;
    while (test_case--) {
        solve();
    }

    return 0;
}