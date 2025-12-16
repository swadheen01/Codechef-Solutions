/*
 *Copyright (c) Swadheen Islam Robi (SIR01)
 *Created on Wed Oct 22 2025 10:00:38 PM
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
    ll n, m;
    cin >> n >> m;

    vector<ll> a(n), b(m);
    for (ll i = 0; i < n; i++)
        cin >> a[i];
    for (ll i = 0; i < m; i++)
        cin >> b[i];

    rsrt(a);
    rsrt(b);

    multiset<ll> sb(b.begin(), b.end());
    ll ans = 0;

    for (auto e : a)
    {

        auto it = sb.end();
        --it;

        while (it != sb.begin() && *it == e)
        {
            --it;
        }

        if (*it != e)
        {
            ans += e + *it;
            sb.erase(it);
        }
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
