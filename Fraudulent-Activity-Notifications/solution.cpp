constexpr int NUMBER_MAX = 201;
vector<int> frequency(NUMBER_MAX, 0);

int countingSortAndMedian(vector<int> &arr, int interval, int next) {
    float median = 0.0;
    
    if (interval % 2 == 0) {
        int idx1 = (interval / 2) - 1, idx2 = interval / 2;
        int value1 = -1, value2 = -1;
        
        for (int i = 0, count = 0; i < NUMBER_MAX && (value1 == -1 || value2 == -1); i++) {
            count += frequency[i];
            if (count > idx1 && value1 == -1) { value1 = i; }
            if (count > idx2 && value2 == -1) { value2 = i; }
        }
                
        median = (value1 + value2) / 2.0;
    }
    else {
        int idx = interval / 2;
        int value = -1;
        
        for (int i = 0, count = 0; i < NUMBER_MAX && value == -1; i++) {
            count += frequency[i];
            if (count > idx) { value = i; }
        }
        
        median = value;
    }
    
    if (arr[next] >= (2 * median)) { return 1; }
    
    return 0;
}

int activityNotifications(vector<int> &expenditure, int d) {
    int answer = 0;
    int index_start = 0;
    int index_end = d - 1;
    
    for (int i = index_start; i <= index_end; i++) {
        frequency[expenditure[i]]++;
    }
    
    while (index_end < expenditure.size() - 1) {
        answer += countingSortAndMedian(expenditure, d, index_end + 1);
        frequency[expenditure[index_start]]--;
        index_start++; index_end++;
        frequency[expenditure[index_end]]++;
    }
    
    return answer;
}
