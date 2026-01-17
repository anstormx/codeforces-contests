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
        vector<int> a(n);
        vector<int> freq(n + 1, 0);

        for (int i = 0; i < n; i++) {
            cin >> a[i];
            freq[a[i]]++;
        }

        int mex = 0;
        while (mex < freq.size() && freq[mex] > 0) mex++;

        if (mex == 0)
            cout << "NO" << endl;
        else if (mex == 1)
            cout << (freq[0] == 1 ? "YES" : "NO") << endl;
        else
            cout << "YES" << endl;
    }
}