/*
 *Copyright (c) Swadheen Islam Robi (SIR01)
 *Created on Wed Oct 22 2025 8:32:14 PM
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
#define print(vec)        \
    for (auto e : vec)    \
        cout << e << " "; \
    cout << endl
#define ALLAHU_AKBAR             \
    ios::sync_with_stdio(false); \
    cin.tie(nullptr);

void sir()
{
    ll n;
    cin >> n;
    vector<pair<ll, ll>> v;
    for (ll i = n; i >= 1; i--)
    {
        v.pb({__gcd(n, i), i});
    }
    sort(v.begin(), v.end(), [](pair<ll, ll> a, pair<ll, ll> b)
         {
        if(a.first == b.first)
            return a.second < b.second; 
        return a.first > b.first; });
        
    for (auto e : v)
        cout << e.second << " ";
    cout << endl;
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
