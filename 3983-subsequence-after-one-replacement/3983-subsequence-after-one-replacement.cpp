class Solution {
public:
    bool canMakeSubsequence(string s, string t) {


int n = s.size();
int m = t.size();


if (n > m) return false;

vector<int> pref(n + 1, -2);
pref[0] = -1;

int j = 0;

for (int i = 0; i < n; i++) {
    while(j < m && t[j] != s[i]) {
        j++;
    }


    if (j == m) break;


    pref[i + 1] = j;
    j++;
}

if (pref[n] != -2) return true;

vector<int> suff(n + 1, -1);
suff[n] = m;

j = m - 1;

for (int i = n - 1; i >= 0; i--) {
    while (j >= 0 && t[j] != s[i]) {
        j--;

    }

    if ( j < 0) break;

    suff[i] = j;
    j--;

}

for (int i = 0; i < n; i++) {
    if (pref[i] != -2 && suff[i + 1] != -1 && suff[i + 1] - pref[i] >= 2) {
        return true;

    }
}

return false;


    }
};