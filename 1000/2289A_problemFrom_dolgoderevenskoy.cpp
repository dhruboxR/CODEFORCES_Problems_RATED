// https://codeforces.com/problemset/problem/2289/A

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
    when even == odd [ no ] else yes 
    how to count the odd and even numbers [ x <= 1e18 ]

        # when a number is divisible by 2 and not by 4 
        18 : 2, 3, 6, 9 [ odd div. == even div. ]

        # when a number is divisible by both 2 and 4 
        24 : 2, 3, 4, 6, 8, 12

    - We get imbalance only when the number is divisible by both 2 and 4
    - Also when the number is odd : we get only odd divisors 
*/

void solve() {
    int x;  cin >> x; 
    if((x % 2 == 0 && x % 4 == 0) || x&1) print_yes; 
    else print_no;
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