
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while(t--)
    {
        ll n, m;
        cin >> n >> m;

        string str;
        cin >> str;

        ll one = 0;

        for(int i = 0; i < n; i++)
        {
            if(str[i] == '1')
            {
                one++;
            }
        }

        if(one == 0)
        {
            cout << n * m << '\n';
        }
        else if((one * m) % 2 != 0)
        {
            cout << 0 << '\n';
        }
        else
        {
            ll total = one;

            if(m % 2 == 0)
            {
                str += str;
                total += one;
            }

            ll count = 0;
            ll sum = 0;

            for(int i = 0; i < (int)str.size(); i++)
            {
                if(sum == (total - sum))
                {
                    count++;
                }

                if(str[i] == '1')
                {
                    sum++;
                }
            }

            if(sum == (total - sum))
            {
                count++;
            }

            cout << count << '\n';
        }
    }

    return 0;
}
