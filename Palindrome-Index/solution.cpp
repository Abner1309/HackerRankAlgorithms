bool palindromeInterval(string &s, int index1, int index2) {
    while (index1 < index2) {
        if (s[index1] != s[index2]) { return false; }
        index1++; index2--;
    }
    
    return true;
}

int palindromeIndex(string &s) {    
    int i = 0, j = s.size() - 1;
    while (i < j) {
        if (s[i] != s[j]) {
            if (palindromeInterval(s, i + 1, j)) { return i; }
            else if (palindromeInterval(s, i, j - 1)) { return j; }
            else { return -1; }
        }
        i++; j--;
    }
    
    return -1;
}
