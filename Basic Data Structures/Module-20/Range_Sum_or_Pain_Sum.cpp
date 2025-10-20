#include <bits/stdc++.h>
using namespace std;

long long int prefix_sum(long long p) 
{
    long long int  full_pairs = p / 2;
    long long int extra = p % 2;
    long long int sum = full_pairs * (full_pairs + 1) + extra * (full_pairs + 1);
    return sum;
}

int main() 
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    long long int N;
    int Q;
    cin >> N >> Q;
    while(Q--) 
    {
        long long int  l, r;
        cin >> l >> r;
        long long int ans = prefix_sum(r) - prefix_sum(l-1);
        cout << ans << "\n";
    }
    return 0;
}
