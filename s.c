#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

int cmpfunc(const void * a, const void * b) {
   const int *x = a, *y = b;
   double scorex = (double)(x[0] - x[1])*(x[0] - x[1]) / (x[0] * x[1]);
   double scorey = (double)(y[0] - y[1])*(y[0] - y[1]) / (y[0] * y[1]);
   if (scorex == scorey) {
       return y[2] - x[2];
   }
   return scorey > scorex ? 1 : -1;
}

int *leaderboard(int AI[], int BI[], int N) {
    int *scores = (int *)malloc(N * 3 * sizeof(int));
    for (int i = 0; i < N; i++) {
        scores[i * 3] = AI[i];
        scores[i * 3 + 1] = BI[i];
        scores[i * 3 + 2] = i + 1;
    }
    qsort(scores, N, 3 * sizeof(int), cmpfunc);
    int *sortedIDs = (int *)malloc(N * sizeof(int));
    for (int i = 0; i < N; i++) {
        sortedIDs[i] = scores[i * 3 + 2];
    }
    free(scores);
    return sortedIDs;
}

int main() {
    int T;
    scanf("%d", &T);
    while (T--) {
        int N;
        scanf("%d", &N);
        int AI[N], BI[N];
        for (int i = 0; i < N; i++) {
            scanf("%d %d", &AI[i], &BI[i]);
        }
        int *sortedIDs = leaderboard(AI, BI, N);
        for (int i = 0; i < N; i++) {
            printf("%d ", sortedIDs[i]);
        }
        printf("\n");
        free(sortedIDs);
    }
    return 0;
}