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

        int Z = 0;
        for (char c : s)
            if (c == '0') Z++;

        // Check if already in non-decreasing order, then Bob wins immediately
        bool sorted = true;
        for (int i = 1; i < n; i++)
        {
            if ((s[i] - '0') < (s[i - 1] - '0'))
            {
                sorted = false;
                break;
            }
        }

        if (sorted)
        {
            cout << "Bob" << endl;
            continue;
        }

        vector<int> index;

        // A: i <= Z and s[i]=='1'
        for (int i = 0; i < Z; i++)
            if (s[i] == '1') index.push_back(i + 1);

        // B: i > Z and s[i]=='0'
        for (int i = Z; i < n; i++)
            if (s[i] == '0') index.push_back(i + 1);

        cout << "Alice" << endl;
        cout << index.size() << endl;
        for (int i = 0; i < index.size(); i++)
            cout << index[i] << (i + 1 == index.size() ? "\n" : " ");
    }

    return 0;
}