#include <stdlib.h>

int cmp(const void *x, const void *y) {
    return (*(int*)x - *(int*)y);
}

int** threeSum(int* a, int n, int* returnSize, int** returnColumnSizes) {
    qsort(a, n, sizeof(int), cmp);
    
    
    int maxTriplets = (n * (n-1)) / 2; 
    
    int **res = (int**)malloc(maxTriplets * sizeof(int*));
    if (!res) return NULL;
    
    *returnColumnSizes = (int*)malloc(maxTriplets * sizeof(int));
    if (!(*returnColumnSizes)) {
        free(res);
        return NULL;
    }
    
    int k = 0;

    for (int i = 0; i < n - 2; i++) {
        if (i > 0 && a[i] == a[i - 1]) continue;

        int l = i + 1, r = n - 1;
        while (l < r) {
            int sum = a[i] + a[l] + a[r];
            if (sum == 0) {
                res[k] = (int*)malloc(3 * sizeof(int));
                if (!res[k]) {
                    for (int j = 0; j < k; j++) free(res[j]);
                    free(res);
                    free(*returnColumnSizes);
                    return NULL;
                }
                res[k][0] = a[i];
                res[k][1] = a[l];
                res[k][2] = a[r];
                (*returnColumnSizes)[k] = 3;
                k++;

                while (l < r && a[l] == a[l + 1]) l++;
                while (l < r && a[r] == a[r - 1]) r--;
                l++;
                r--;
            } else if (sum < 0) {
                l++;
            } else {
                r--;
            }
        }
    }

    *returnSize = k;
    
    if (k < maxTriplets) {
        int** tempRes = (int**)realloc(res, k * sizeof(int*));
        if (tempRes) res = tempRes;
        
        int* tempColSizes = (int*)realloc(*returnColumnSizes, k * sizeof(int));
        if (tempColSizes) *returnColumnSizes = tempColSizes;
    }
    
    return res;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna