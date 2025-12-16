/*
 *Copyright (c) Swadheen Islam Robi (SIR01)
 *Created on Fri Oct 17 2025 8:51:20 PM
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
    ll a, b;
    cin >> a >> b;

    if (a == b)
    {
        cout << 0 << endl;
        return;
    }
    vector<ll> v;
    ll chk = a;
    for (ll i = 0; i < 30; i++)
    {
        if ((a & (1ll << i)) != (b & (1ll << i)))
        {

            ll x = (1ll << i);
            // cout << x << endl;
            if (x > a)
            {
                cout << -1 << endl;
                return;
            }
            a = a ^ (1ll << i);
            v.pb(x);
        }
    }
    cout << v.size() << endl;
    for (auto e : v)
        cout << e << " ";
    cout << endl;
    // cout << a << " " << b << endl;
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
