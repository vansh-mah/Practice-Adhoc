#include <iostream>
#include <string>
#include <vector>

using namespace std;

void calc(string t, string s)
{
    int n = t.length(), m = s.length();
    long long p = 31, M = 1000000007;
    vector<long long> ppow(n + 1, 1), ht(n + 1, 0);
    // precomputing powers of p
    for (int i = 1; i <= n; i++)
        ppow[i] = (ppow[i - 1] * p) % M;
    // calculating hashes of all prefixes of text
    for (int i = 0; i < n; i++)
        ht[i + 1] = (ht[i] + (t[i] - 'a' + 1) * ppow[i]) % M;
    // calculating hash of pattern;
    long long hs = 0;
    for (int i = 0; i < m; i++)
        hs = (hs + (s[i] - 'a' + 1) * ppow[i]) % M;
    for (int i = 0; i + m - 1 < n; i++)
    {
        long long curh = (ht[i + m] - ht[i] + M) % M;
        if (curh == (hs * ppow[i]) % M)
            cout << i + 1 << " ";
    }
    return;
}

int main()
{
    cin.sync_with_stdio(false);
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string text = "abasdbcdasasd";
    string pattern = "asd";
    cout << "Text: " << text << "\nPattern: " << pattern << "\n";
    calc(text, pattern);
}