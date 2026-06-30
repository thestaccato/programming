#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    long long x;
    if (!(cin >> n >> x)) return 0;

    int ans = 0;
    while (n--) {
        char sign;
        long long num;
        cin >> sign >> num;
        if (sign == '+') x += num;
        else if (sign == '-') {
            if (x >= num) {
                x -= num;
                ++ans;
            }
        }
    }

    cout << ans << '\n';
    return 0;
}

