int stringConstruction(string s) {
    set<char> distintos(s.begin(), s.end());
    return distintos.size();
}
