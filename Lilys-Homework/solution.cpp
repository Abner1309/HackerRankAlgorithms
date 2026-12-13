int countCycle(vector<pair<int, int>> &numbers, vector<int> &visit, int index) {
    int cycle = 0;
    int i = index;

    do {
        visit[i] = 1;
        i = numbers[i].second;
        cycle++;
    } while (i != index);

    return cycle - 1;
}

int minSwapsForOrder(const vector<int>& arr) {
    int n = static_cast<int>(arr.size());
    vector<pair<int, int>> numbers(n);
    
    for (int i = 0; i < n; i++) {
        numbers[i] = {arr[i], i};
    }

    std::stable_sort(numbers.begin(), numbers.end());

    vector<int> visit(n, 0);
    int swaps = 0;

    for (int i = 0; i < n; i++) {
        if (visit[i] == 0) {
            swaps += countCycle(numbers, visit, i);
        }
    }
    return swaps;
}

int lilysHomework(vector<int> arr) {
    int asc = minSwapsForOrder(arr);
    std::reverse(arr.begin(), arr.end());
    int desc = minSwapsForOrder(arr);
    return std::min(asc, desc);
}
