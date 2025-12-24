#include <iostream>
#include <string>
#include <vector>

using namespace std;

vector<int> prefixfunc(string s)
{
    int n = s.length();
    vector<int> p(n, 0);
    for (int i = 1; i < n; i++)
    {
        int j = p[i - 1];
        while (j > 0 && s[i] != s[j])
            j = p[j - 1];
        if (s[i] == s[j])
            j++;
        p[i] = j;
    }
    return p;
}

int main()
{
    cin.sync_with_stdio(false);
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string text = "abasdababasda";
    vector<int> p = prefixfunc(text);
    for (int i = 0; i < text.length(); i++)
        cout << p[i] << " ";
}