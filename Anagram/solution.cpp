constexpr int ALPHABET_NUMBER = 26;

int anagram(string s) {
    if (s.length() % 2 == 1) { return -1; }
    
    int answer = 0;
    vector<int> frequency_word_a(ALPHABET_NUMBER, 0);
    vector<int> frequency_word_b(ALPHABET_NUMBER, 0);
    
    string word_a = s.substr(0, s.length() / 2);
    string word_b = s.substr((s.length() / 2), s.length());
    
    for (int i = 0; i < s.length() / 2; i++) {
        frequency_word_a[word_a[i] - 'a']++;
        frequency_word_b[word_b[i] - 'a']++;
    }
    
    for (int i = 0, temp = 0; i < ALPHABET_NUMBER; i++) {
        temp = frequency_word_a[i] - frequency_word_b[i];        
        if (temp > 0) { answer += temp; }
    }
    
    return answer;
}
