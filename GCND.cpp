/*
 *Copyright (c) Swadheen Islam Robi (SIR01)
 *Created on Wed Oct 15 2025 8:47:17 PM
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
    cin >> n;
    vector<ll> v(n);
    map<ll, ll> mp;
    for (auto &e : v)
    {
        cin >> e;
        mp[e]++;
    }

    rsrt(v);
    ll ans = -1;
    for (ll i = 0; i < n; i++)
    {
        ll one = v[i];
        ll cand = one - 1;
        if (mp[cand] != n - 1)
        {
            cout << cand << endl;
            return;
        }
    }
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
