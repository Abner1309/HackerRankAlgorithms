string gameOfThrones(string s) {
    vector<int> frequency(26, 0);
    
    for (int i = 0; i < s.size(); i++) {
        frequency[s[i] - 'a']++;
    }
    
    if (s.size() % 2 == 0) {
        int count = 0;
        for (int i = 0; i < 26 && count < 1; i++) {
            if (frequency[i] % 2 != 0) { count++; }
        }
        if (count > 0) { return "NO"; }
    }
    else {
        int count = 0;
        for (int i = 0; i < 26 && count < 2; i++) {
            if (frequency[i] % 2 != 0) { count++; }
        }
        if (count > 1) { return "NO"; }
    }
    
    return "YES";
}
