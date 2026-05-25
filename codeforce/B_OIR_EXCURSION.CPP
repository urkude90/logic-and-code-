#include <iostream>
using namespace std;
void solve() {
    int n, m;
    cin >> n >> m;
    int current_streak = 0;
    int max_streak = 0;
    int previous_val = -1;
    int current_val;
    for (int i = 0; i < n; ++i) {
        cin >> current_val;
        if (current_val == previous_val) current_streak++;
        else current_streak = 1;
        if (current_streak > max_streak) max_streak = current_streak;
        previous_val = current_val;
    }
    if (max_streak >= m) cout << "NO" << endl;
    else cout << "YES" << endl; 
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}