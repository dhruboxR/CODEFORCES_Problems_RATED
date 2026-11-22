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

/* Problem Overview:
    Youmu starts with attack power 1 and 0 stacks. In each move, she can either:

    1. Charge: gain 1 stack and increase attack power by 1.

    2. Attack: deal damage equal to her current attack power, then decrease stacks by 1
    (if she has any). Attack power drops by 1 when a stack is consumed, down to a
    minimum of 1 once stacks reach 0.

We want the minimum total moves to deal at least `health` damage.

Key Idea & Optimization:

    - Charging first and attacking later never hurts total damage for a fixed number of
    charges `c` and attacks `mov`.

    - After `c` charges, Youmu's initial attack power is `1 + c` with `c` stacks. Each
    attack deals the current attack power and reduces stacks (and attack power) by 1
    while stacks > 0; once stacks hit 0, subsequent attacks deal 1 damage each.

    - Attacking `health` times with 0 charges takes `health` moves, giving a valid
    initial upper bound `ans = health`.

    - For each charge count `c < ans`, the total damage from `mov` attacks is non-decreasing
    in `mov`, so we binary search `mov` in `[1, ans]` for the smallest attack count
    that achieves `damage >= health`. If found, we update `ans = min(ans, c + mov)`.

    - Bounding `c < ans` and `high = ans` keeps the search space small (around ~244
    for health <= 10,000), avoiding TLE. */

int calcDamage(int c, int mov) {
    int damage = 0, attack = 1 + c, stack = c; 
    for(int i = 0; i < mov; i++) {
        damage += attack; 
        if(stack > 0) {
            --stack;    --attack; 
        } 
    }
    return damage;
}

void solve() {
    int health; cin >> health; 
    int ans = health;     // attacking health times with 0 charge-up always works 

    // traverse on the charge level 
    for(int c = 0; c < ans; c++) {
        int low = 1, high = health;

        // can we beat with 'c' charge and 'mid; moves 
        while(low <= high) {
            int mid = low + (high - low) / 2;
            
            if( calcDamage(c, mid) >= health ) {
                ans = min(ans, c+mid); 
                high = mid - 1; 
            } else low = mid + 1;  
        }
    }

    cout << ans << endl; 
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int test_case;  cin >> test_case; 
    while( test_case-- ) solve(); 

    return 0;
}