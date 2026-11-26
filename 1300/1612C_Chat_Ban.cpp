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

//      NICE PROBLEM :)

// how many messages can be delivered before the user gets banned

bool calc(int mid, int k, int x) {
    // calculate if we have enough emoji's for this line 
    if(mid <= k) {
        int need = (mid*(mid+1)) / 2; 
        return need <= x; 

    } else {
        int ext = mid - k;  // extra lines after mid 
        int need_1 = (k*(k+1) / 2);                 // for printing first k lines 
        int need_2 = (k*ext) - ((ext*(ext+1)) / 2); // for printing the extra lines  

        return need_1+need_2 <= x; 
    }
}
void solve() {
    int k, x;   cin >> k >> x; 

    int answer = 0; 

    int low = 1, high = 2*k - 1;
    while( low <= high) {
        int mid = low + (high - low) / 2; 

        if( calc(mid, k, x) ) {
            answer = mid; 
            low = mid+1; 
        } else high = mid - 1; 
    }
    
    // if we have any remaining emotes 
    int rem = 0; 
    if(answer > k) {
        int xt = answer - k; 
        int n1 = (k*(k+1)) / 2, n2 = (k*xt) - ((xt*(xt+1)) / 2); 
        rem = x - (n1+n2); 
    } else {
        rem = x - ((answer*(answer+1))/2); 
    }

    // if we have remaining emotes and we are not at the last line 
    if(rem > 0 && answer < 2*k -1) ++answer; 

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