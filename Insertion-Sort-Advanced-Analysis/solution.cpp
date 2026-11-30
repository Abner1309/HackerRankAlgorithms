long merge(std::vector<int>& arr, int esquerda, int meio, int direita) {
    long inversoes = 0;
    int n1 = meio - esquerda + 1;
    int n2 = direita - meio;

    std::vector<int> L(n1);
    std::vector<int> R(n2);

    for (int i = 0; i < n1; i++)
        L[i] = arr[esquerda + i];
    for (int j = 0; j < n2; j++)
        R[j] = arr[meio + 1 + j];
        
    int i = 0, j = 0, k = esquerda;

    while (i < n1 && j < n2) {                
        if (L[i] <= R[j]) {
            arr[k] = L[i];
            i++;
        } else {
            arr[k] = R[j];
            j++;
            inversoes += L.size() - i;
        }
        k++;
    }

    while (i < n1) {
        arr[k] = L[i];
        i++;
        k++;
    }

    while (j < n2) {
        arr[k] = R[j];
        j++;
        k++;
    }
    
    return inversoes;
}

long mergeSort(std::vector<int>& arr, int esquerda, int direita, long &total) {
    if (esquerda < direita) {
        int meio = esquerda + (direita - esquerda) / 2;

        mergeSort(arr, esquerda, meio, total);
        mergeSort(arr, meio + 1, direita, total);

        total += merge(arr, esquerda, meio, direita);
    }
    
    return total;
}

long insertionSort(vector<int> arr) {
    long answer = 0;
    answer = mergeSort(arr, 0, arr.size() - 1, answer);
    return answer;
}
