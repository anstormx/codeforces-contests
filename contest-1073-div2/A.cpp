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
        for (int i = 0; i < n; i++) cin >> a[i];

        vector<int> b(n);
        for (int i = 0; i < n; i++) b[a[i] - 1] = i % 2;

        bool flag = true;
        for (int i = 1; i < n; i++)
            if (b[i] == b[i - 1]) 
            {
                flag = false;
                break;
            }

        cout << (flag ? "YES" : "NO") << endl;
    }
}