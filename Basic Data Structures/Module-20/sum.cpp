#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int N, K;
    if (!(cin >> N >> K)) 
          return 0; 

    vector<int> v(N);
    for (int i = 0; i < N; i++) 
    {
        if (!(cin >> v[i])) 
           return 0; 
    }

    int count = 0;

    for (int i = 0; i < N; i++) 
    {
        int sum = 0;
        for (int j = i; j < N; j++) 
        {
            sum += v[j];
            if (sum == K) 
               count++;
        }
    }

    cout << count << endl;
    return 0;
}
