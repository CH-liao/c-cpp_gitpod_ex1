#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    if (!(cin >> n) || n < 0) return 1;
    for (int i = 0; i < n; ++i) {
        int b;
        if (!(cin >> b) || b <= 0) return 1;
        vector<int> a;
        for (int j = 0; j < b; ++j) {
            int value;
            if (!(cin >> value)) return 1;
            a.push_back(value);
        }
        sort(a.begin(), a.end());
        cout << "Case " << i + 1 << ": " << a[b/2] << endl;
    }
}
