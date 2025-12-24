#include <iostream>
#include <string>
#include <vector>

using namespace std;

vector<int> zfunc(string s)
{
    int n = s.length();
    vector<int> z(n, 0);
    int l = 0, r = 0;
    for (int i = 1; i < n; i++)
    {
        if (i < r)
            z[i] = min(r - i, z[i - l]);
        while (i + z[i] < n && s[i + z[i]] == s[z[i]])
            z[i]++;
        if (i + z[i] > r)
        {
            r = i + z[i];
            l = i;
        }
    }
    return z;
}

int main()
{
    cin.sync_with_stdio(false);
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string text = "abasdababasda";
    vector<int> z = zfunc(text);
    for (int i = 0; i < text.length(); i++)
        cout << z[i] << " ";
}