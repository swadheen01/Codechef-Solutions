/*
 *Copyright (c) Swadheen Islam Robi (SIR01)
 *Created on Wed Oct 15 2025 8:36:52 PM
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
    ll n, x, k;
    cin >> n >> x >> k;

    vector<ll> a(n);
    for (auto &e : a)
        cin >> e;

    if (k >= n)
    {
        cout << 1 << endl;
        return;
    }
    rsrt(a);
    for (ll i = 0; i < n; i++)
    {
        if (k == 0)
            break;
        a[i] = 0;
        x += 100;
        k--;
    }
    ll r = 1;
    for (auto e : a)
        if (e > x)
            r++;
    cout << r << endl;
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
