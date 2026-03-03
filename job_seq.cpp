#include <stdio.h>
#include <stdbool.h>

void jobSequencing(int n, int id[], int deadline[], int profit[]) {
    int i, j, temp;

    // ১. প্রফিট অনুযায়ী বাবল সর্ট (Descending Order)
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (profit[j] < profit[j + 1]) {
                // Profit swap
                temp = profit[j];
                profit[j] = profit[j + 1];
                profit[j + 1] = temp;

                // Deadline swap
                temp = deadline[j];
                deadline[j] = deadline[j + 1];
                deadline[j + 1] = temp;

                // ID swap
                temp = id[j];
                id[j] = id[j + 1];
                id[j + 1] = temp;
            }
        }
    }

    // ২. সর্বোচ্চ ডেডলাইন খুঁজে বের করা (স্লট সংখ্যা নির্ধারণের জন্য)
    int maxDeadline = 0;
    for (i = 0; i < n; i++) {
        if (deadline[i] > maxDeadline)
            maxDeadline = deadline[i];
    }

    // ৩. স্লট এবং রেজাল্ট অ্যারে তৈরি করা
    int result[maxDeadline]; 
    bool slot[maxDeadline];
    for (i = 0; i < maxDeadline; i++)
        slot[i] = false;

    int totalProfit = 0, countJobs = 0;

    // ৪. কাজগুলোকে সঠিক স্লটে বসানো
    for (i = 0; i < n; i++) {
        // ডেডলাইনের শেষ দিক থেকে ফাঁকা স্লট খোঁজা
        for (j = (deadline[i] < maxDeadline ? deadline[i] : maxDeadline) - 1; j >= 0; j--) {
            if (slot[j] == false) {
                result[j] = id[i]; // কাজটির ID সেভ করা
                slot[j] = true;    // স্লটটি পূর্ণ করা
                totalProfit += profit[i];
                countJobs++;
                break;
            }
        }
    }

    // আউটপুট প্রিন্ট করা
    printf("Number of jobs done: %d\n", countJobs);
    printf("Maximum Profit: %d\n", totalProfit);
    printf("Sequence of jobs: ");
    for (i = 0; i < maxDeadline; i++) {
        if (slot[i])
            printf("J%d ", result[i]);
    }
    printf("\n");
}

int main() {
    int n;
    printf("Enter number of jobs: ");
    scanf("%d", &n);

    int id[n], deadline[n], profit[n];

    printf("Enter Profits: ");
    for (int i = 0; i < n; i++) scanf("%d", &profit[i]);

    printf("Enter Deadlines: ");
    for (int i = 0; i < n; i++) scanf("%d", &deadline[i]);

    // ID অটোমেটিক ১ থেকে n পর্যন্ত দেওয়া
    for (int i = 0; i < n; i++) id[i] = i + 1;

    jobSequencing(n, id, deadline, profit);

    return 0;
}