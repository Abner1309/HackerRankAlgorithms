string highestValuePalindrome(string s, int n, int k) {
    vector<bool> changed(n, false);

    for (int i = 0, j = n - 1; i < j; i++, j--) {
        if (s[i] != s[j]) {
            s[i] = s[j] = max(s[i], s[j]);
            changed[i] = true;
            k--;
        }
    }
    if (k < 0) return "-1";

    for (int i = 0, j = n - 1; i <= j; i++, j--) {
        if (s[i] == '9') continue;
        if (i == j) {
            if (k >= 1) s[i] = '9';
        } else {
            int cost = changed[i] ? 1 : 2;
            if (k >= cost) {
                s[i] = s[j] = '9';
                k -= cost;
            }
        }
    }
    
    return s;
}
