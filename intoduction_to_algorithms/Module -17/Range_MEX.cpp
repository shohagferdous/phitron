#include <bits/stdc++.h>
using namespace std;

int main() 
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, q;
    cin >> n >> q;
    vector<int> arr(n + 1); 
    for (int i = 1; i <= n; i++) 
        cin >> arr[i];

    
    vector<int> prefix0(n + 1, 0), prefix1(n + 1, 0), prefix2(n + 1, 0);
    for (int i = 1; i <= n; i++) 
    {
        prefix0[i] = prefix0[i-1] + (arr[i] == 0);
        prefix1[i] = prefix1[i-1] + (arr[i] == 1);
        prefix2[i] = prefix2[i-1] + (arr[i] == 2);
    }

    while (q--) 
    {
        int l, r;
        cin >> l >> r;
        int cnt0 = prefix0[r] - prefix0[l-1];
        int cnt1 = prefix1[r] - prefix1[l-1];
        int cnt2 = prefix2[r] - prefix2[l-1];

        if (cnt0 == 0) cout << 0 << "\n";
        else if (cnt1 == 0) cout << 1 << "\n";
        else if (cnt2 == 0) cout << 2 << "\n";
        else cout << 3 << "\n";
    }

    return 0;
}
