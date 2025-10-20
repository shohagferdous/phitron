#include <bits/stdc++.h>
using namespace std;

int main()
 {
    int n;
    cin >> n;

    vector<int> count(5, 0); 

    for (int i = 0; i < n; i++) 
    {
        int x;
        cin >> x;
        count[x]++;
    }

    int taxis = 0;
    taxis += count[4];

    int pai = min(count[3], count[1]);
    taxis += pai;
    count[3] -= pai;
    count[1] -= pai;

    
    taxis += count[3];

    taxis += count[2] / 2;
    count[2] %= 2;

    
    if (count[2] == 1) 
    {
        taxis += 1;
        count[1] -= min(2, count[1]);
    }

    
    if (count[1] > 0)
     {
        taxis += (count[1] + 3) / 4;
    }

    cout << taxis << endl;
    return 0;
}
