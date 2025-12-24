#include <iostream>
#include <string>
#include <vector>

using namespace std;

long long calchash(string s)
{
    long long ret = 0, p = 31, pp = 1, M = 1000000007;
    for (int i = 0; i < s.length(); i++)
    {
        ret = (ret + pp * (s[i] - 'a' + 1)) % M;
        pp *= p;
    }
    return ret;
}

int main()
{
    cin.sync_with_stdio(false);
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string s = "abbahjsdasdqhdbjksaasdasdasd";
    long long hs = calchash(s);
    cout << hs;
}