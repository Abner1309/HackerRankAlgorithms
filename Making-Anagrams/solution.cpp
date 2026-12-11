int makingAnagrams(string s1, string s2) {
    vector<int> frequency_s1(26, 0);
    vector<int> frequency_s2(26, 0);
    int answer = 0;    
    
    for (int i = 0; i < s1.size(); i++) {
        frequency_s1[s1[i] - 'a']++;
    }
    
    for (int i = 0; i < s2.size(); i++) {
        frequency_s2[s2[i] - 'a']++;
    }
    
    for (int i = 0; i < 26; i++) {
        answer += abs(frequency_s1[i] - frequency_s2[i]);
    }
    
    return answer;
}
