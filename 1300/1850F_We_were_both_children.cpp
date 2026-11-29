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
 * Problem: Codeforces 1850F - We Were Both Children
 *
 * Core Theory:
 *   - Frog i starts at 0 and hops by a_i each step, visiting positive multiples
 *     of a_i: {a_i, 2*a_i, 3*a_i, ...}.
 *   - A trap can only be placed at an integer coordinate x in [1, n].
 *   - A frog with hop length a_i visits coordinate x if and only if x is a
 *     multiple of a_i 
 *   - Therefore, the number of frogs caught at coordinate x is:
 *         caught[x] = freq[d] : where freq[d] is the count of frogs with hop length d.
 *
 * Algorithmic Approach (Harmonic Sieve / Multiple Contribution):
 *   1. Read all n hop lengths. Any frog with a_i > n lands outside [1, n] on
 *      its first hop and cannot be caught, so we skip it.
 *   2. Group identical hop lengths into freq[v] for v in [1, n]. Grouping avoids
 *      re-scanning multiples for duplicate hop lengths.
 *   3. Instead of testing every divisor d of every coordinate x (which would
 *      check divisors repeatedly), iterate over each hop length v from 1 to n
 *      and push freq[v] forward to every multiple (v, 2v, 3v, ... <= n) in
 *      caught[]. This flips the perspective from "divisors of x" to
 *      "multiples of v".
 *   4. Take the maximum over caught[1..n] (0 if no frogs land in [1, n]).
 */

void solve() {
    int n;  cin >> n;   // hop > n cannot be caught 
    vector<int>freq(n+5, 0); 
    for(int i = 0; i < n; i++) {
        int value;  cin >> value; 
        if(value <= n) freq[ value ]++; 
    }

    vector<int> caught(n+5, 0); 
    for(int hop = 1; hop <= n; hop++) {
        if(freq[ hop ] == 0) continue; 

        // every frog with hop length v visits v, 2v, 3v, 4v... 
        for(int m = hop; m <= n; m += hop) {
            caught[ m ] += freq[hop]; 
        }
    }

    cout << *max_element(whole(caught)) << endl; 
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


