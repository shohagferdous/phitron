#include <bits/stdc++.h>
using namespace std;

int main() 
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    long long int N;
    cin >> N;

    bool lucky = false;

    long long int temp = N;
    if (temp == 0 && temp == 7)
        lucky = true; 

    while (temp > 0) 
    {
        int digit = temp % 10; 
        if (digit == 7) 
        {
            lucky = true;
            break;
        }
        temp /= 10;  
    }

    if (lucky) cout << "Lucky" << endl;
    else cout << "Not Lucky" << endl;

    return 0;
}
