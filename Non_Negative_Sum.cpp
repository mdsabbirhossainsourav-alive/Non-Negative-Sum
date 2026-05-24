#include <bits/stdc++.h>
using namespace std;
int main() 
{
    int t;
    cin >> t;
    for(int i=0; i<t; i++) 
    {
        int n;
        cin >> n;
        vector<int> a(n);
        for(int i=0; i<n; i++) 
        {
            cin >> a[i];
        }
        sort(a.rbegin(), a.rend());
        long long sum = 0;
        int length = 0;
        for(int i=0; i<n; i++) 
        {
            sum += a[i];
            if(sum >= 0) 
            {
                length = i + 1;  
            }
            else
            {
                break;
            }
        }
        cout << length << endl;
    }
    return 0;
}