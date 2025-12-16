/*
 *Copyright (c) Swadheen Islam Robi (SIR01)
 *Created on Wed Oct 22 2025 9:08:11 PM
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
    string s;
    cin >> n >> s;

    set<ll> st;
    for (ll i = 0; i < n; i++)
    {
        if (s[i] == '1')
        {
            st.insert(i + 1);
        }
    }

    if (st.empty())
    {
        yes;
        return;
    }

    ll last = -10;
    bool ok = true;

    while (!st.empty())
    {
        auto it = st.lower_bound(last + 2);

        if (it == st.end())
        {
            it = st.begin();
            if (abs(*it - last) <= 1)
            {
                ok = false;
                break;
            }
        }

        ll cur = *it;
        st.erase(it);
        last = cur;
    }

    if (ok)
        yes;
    else
        no;
}
void sir2()
{
    int n;
    string s;
    cin >> n >> s;

    int mx = 0, cnt = 0;

    for (int i = 0; i < n; i++)
    {
        if (s[i] == '1')
        {
            cnt++;
            mx = max(mx, cnt);
        }
        else
        {
            cnt = 0;
        }
    }

    cout << (mx >= 3 ? "No" : "Yes") << "\n";
}
void solve()
{
    ll n;
    cin >> n;
    string s;
    cin >> s;

    vector<ll> bl;
    ll cl = 0;

    for (ll i = 0; i < n; ++i)
    {
        if (s[i] == '1')
        {
            cl++;
        }
        else
        {
            if (cl > 0)
            {
                bl.push_back(cl);
            }
            cl = 0;
        }
    }

    if (cl > 0)
    {
        bl.push_back(cl);
    }

    if (bl.empty() || bl.size() > 1)
    {
        yes;
        return;
    }

    if (bl[0] == 2 || bl[0] == 3)
    {
        no;
    }
    else
    {
        yes;
    }
}

int main()
{
    ALLAHU_AKBAR

    ll t = 1;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}
