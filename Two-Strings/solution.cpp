string twoStrings(string s1, string s2) {
    vector<int> freq_s1(26, 0);
    vector<int> freq_s2(26, 0);
    
    for (int i = 0; i < s1.size(); i++) { freq_s1[s1[i] - 'a']++; }
    for (int i = 0; i < s2.size(); i++) { freq_s2[s2[i] - 'a']++; }
    for (int i = 0; i < 26; i++) {
        if (freq_s1[i] > 0 && freq_s2[i] > 0) { return "YES"; }
    }
    
    return "NO";
}
