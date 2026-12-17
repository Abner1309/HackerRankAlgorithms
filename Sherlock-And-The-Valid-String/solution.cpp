string isValid(string s) {
    int freq[26] = {0};
    for (char c : s) freq[c - 'a']++;

    map<int, int> grupos;
    for (int f : freq)
        if (f > 0) grupos[f]++;

    if (grupos.size() == 1) return "YES";
    if (grupos.size() > 2) return "NO";

    auto [menor, qtdMenor] = *grupos.begin();
    auto [maior, qtdMaior] = *grupos.rbegin();

    if (menor == 1 && qtdMenor == 1) return "YES";
    if (maior == menor + 1 && qtdMaior == 1) return "YES";
    return "NO";
}
