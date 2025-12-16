/*
 *Copyright (c) Swadheen Islam Robi (SIR01)
 *Created on Fri Oct 17 2025 8:42:41 PM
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

bool ok(string s, ll n)
{
    for (ll i = 0; i < n / 2; i++)
    {
        if (s[i] != s[n - i - 1])
            return false;
    }
    return true;
}

void sir()
{
    ll n;
    cin >> n;
    string s;
    cin >> s;
    if (ok(s, n))
    {
        cout << 0 << endl;
        cout << "" << endl;
        return;
    }
    vector<ll> vv;
    ll cnt = 0;
    for (ll i = 0; i < n; i++)
    {
        if (s[i] == '0')
        {
            cnt++;
            vv.pb(i + 1);
        }
    }
    cout << cnt << endl;
    for (auto e : vv)
        cout << e << " ";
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
