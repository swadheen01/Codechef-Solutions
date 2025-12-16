/*
 *Copyright (c) Swadheen Islam Robi (SIR01)
 *Created on Wed Oct 15 2025 9:01:02 PM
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
    ll n;
    ll c;
    cin >> n >> c;
    vector<ll> b(n), d(n);
    for (ll i = 0; i < n; ++i)
        cin >> b[i];
    for (ll i = 0; i < n; ++i)
        cin >> d[i];

    ll ans;
    vector<ll> mb = b;

    ll ic = 0;
    for (ll i = 0; i < n; ++i)
    {
        ic += d[i] * mb[i];
    }
    ans = ic;

    for (ll k = 1; k < n; ++k)
    {
        ll sc = k * c;
        for (ll i = 0; i < n; ++i)
        {
            ll op = (i - k + n) % n;
            mb[i] = min(mb[i], b[op]);
        }

        ic = 0;
        for (ll i = 0; i < n; ++i)
        {
            ic += d[i] * mb[i];
        }
        ans = min(ans, sc + ic);
    }
    cout << ans << endl;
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
