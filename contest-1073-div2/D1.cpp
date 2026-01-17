#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        string s;
        cin >> s;

        int remainingOpen = 0;
        for (char c : s) if (c == '(') remainingOpen++;

        bool ok = false;
        for (int i = 0; i < n; i++) {
            if (s[i] == '(') {
                remainingOpen--; // this '(' is no longer to the right
            } else if (s[i] == ')' && remainingOpen >= 2) { // at least two '(' after this ')'
                ok = true;
                break;
            }
        }

        cout << (ok ? n - 2 : -1) << "\n";
    }

    return 0;
}