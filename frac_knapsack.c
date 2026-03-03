#include <stdio.h>

void fractionalKnapsack(int n, int capacity, float values[], float weights[]) {
    float ratio[n], temp;
    float totalValue = 0;
    int i, j;

    // ১. প্রতি ইউনিটের দাম (Ratio) বের করা
    for (i = 0; i < n; i++) {
        ratio[i] = values[i] / weights[i];
    }

    // ২. রেশিও অনুযায়ী বড় থেকে ছোট ক্রমে সর্ট করা (Bubble Sort)
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (ratio[j] < ratio[j + 1]) {
                // Ratio swap
                temp = ratio[j];
                ratio[j] = ratio[j + 1];
                ratio[j + 1] = temp;

                // Value swap
                temp = values[j];
                values[j] = values[j + 1];
                values[j + 1] = temp;

                // Weight swap
                temp = weights[j];
                weights[j] = weights[j + 1];
                weights[j + 1] = temp;
            }
        }
    }

    // ৩. ব্যাগে আইটেম ভরা
    for (i = 0; i < n; i++) {
        if (weights[i] <= capacity) {
            capacity -= weights[i];
            totalValue += values[i];
        } else {
            // আইটেম ভেঙে নেওয়া (Fractional part)
            float fraction = (float)capacity / weights[i];
            totalValue += values[i] * fraction;
            capacity = 0;
            break;
        }
    }

    // শুধুমাত্র ম্যাক্সিমাম ভ্যালু প্রিন্ট করা
    printf("Maximum Value in Knapsack: %.2f\n", totalValue);
}

int main() {
    int n, capacity, i;

    printf("Enter number of items: ");
    scanf("%d", &n);

    float values[n], weights[n];

    // প্রথমে শুধু ভ্যালুগুলো ইনপুট
    printf("Enter values of %d items: ", n);
    for (i = 0; i < n; i++) {
        scanf("%f", &values[i]);
    }

    // তারপর শুধু ওয়েটগুলো ইনপুট
    printf("Enter weights of %d items: ", n);
    for (i = 0; i < n; i++) {
        scanf("%f", &weights[i]);
    }

    printf("Enter maximum capacity: ");
    scanf("%d", &capacity);

    // ফাংশন কল
    fractionalKnapsack(n, capacity, values, weights);

    return 0;
}