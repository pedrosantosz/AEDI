/**
 * Note: The returned array must be malloced, assume caller calls free().
 */

void Merge(int *vet, int inicio, int meio, int fim, int *aux) {
    int i = inicio, j = meio + 1, k;
    for (k = inicio; k <= fim; k++) {
        aux[k] = vet[k];
    }
    for (k = inicio; k <= fim; k++) {
        if (i > meio) {
            vet[k] = aux[j];
            j++;
        } else if (j > fim) {
            vet[k] = aux[i];
            i++;
        } else if (aux[i] < aux[j]) {
            vet[k] = aux[i];
            i++;
        } else {
            vet[k] = aux[j];
            j++;
        }
    }
}

void Mergesort(int *vet, int inicio, int fim, int *aux) {
    int meio;
    if (inicio < fim) {
        meio = (inicio + fim) / 2;
        Mergesort(vet, inicio, meio, aux);
        Mergesort(vet, meio + 1, fim, aux);
        Merge(vet, inicio, meio, fim, aux);
    }
}

int* sortArray(int* nums, int numsSize, int* returnSize) {
    int *aux = malloc(sizeof(int) * numsSize);
    *returnSize = numsSize;

    Mergesort(nums, 0, numsSize - 1, aux);
    free(aux);

    return nums;
    
}