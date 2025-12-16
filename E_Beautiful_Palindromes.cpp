/*
 *Ciyright (c) Swadheen Islam Robi (SIR01)
 *Created on Fri Oct 17 2025 09:30:50 PM
 */
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define ld long double
#define pie 2 * (acos(0.0))
#define yes cout << "YES\n"
#define no cout << "NO\n"
#define pb push_back
#define endl "\n"
#define lcm(a, b) (a * b) / (__gcd<ll>(a, b))
#define mod 1000000007
#define srt(v) sort(v.begin(), v.end())
#define rsrt(v) sort(v.rbegin(), v.rend())
#define ALLAHU_AKBAR             \
    ios::sync_with_stdio(false); \
    cin.tie(nullptr);

void sir()
{
    ll n, k;
    cin >> n >> k;

    vector<ll> a(n);
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    vector<ll> ans;

    for (ll i = 0; i < k; i++)
    {
        ll len = a.size();

        ll best = 1;
        ll mn = 1e9;

        for (ll x = 1; x <= n; x++)
        {
            ll neu = 0;

            if (len >= 1 && a[len - 1] == x)
            {
                neu++;
            }

            if (len >= 2 && a[len - 2] == x)
            {
                neu++;
            }

            if (len >= 3 && a[len - 3] == x && a[len - 2] == a[len - 1])
            {
                neu++;
            }

            if (len >= 4 && a[len - 4] == x && a[len - 3] == a[len - 1])
            {
                neu++;
            }

            if (neu < mn)
            {
                mn = neu;
                best = x;
            }
        }

        ans.push_back(best);
        a.push_back(best);
    }

    for (ll i = 0; i < k; i++)
    {
        cout << ans[i] << " ";
    }
    cout << "\n";
}

int main()
{
    ALLAHU_AKBAR

    ll t = 1;
    cin >> t;
    while (t--)
    {
        sir();
    }
    return 0;
}
