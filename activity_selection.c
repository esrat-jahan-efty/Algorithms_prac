#include <stdio.h>

int main() {
    int n = 6;
    int start[]  = {1, 3, 0, 5, 8, 5};
    int finish[] = {2, 4, 6, 7, 9, 9};

    // Sort by finish time
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (finish[i] > finish[j]) {
                int temp;

                temp = finish[i]; finish[i] = finish[j]; finish[j] = temp;
                temp = start[i]; start[i] = start[j]; start[j] = temp;
            }
        }
    }

    printf("Selected Activities:\n");

    int lastFinish = finish[0];
    printf("(%d, %d)\n", start[0], finish[0]);

    for (int i = 1; i < n; i++) {
        if (start[i] >= lastFinish) {
            printf("(%d, %d)\n", start[i], finish[i]);
            lastFinish = finish[i];
        }
    }

    return 0;
}
