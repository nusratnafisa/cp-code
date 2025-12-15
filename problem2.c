#include <stdio.h>
#include <stdlib.h>

int compare(const void *a, const void *b) {
    return (*(int *)a - *(int *)b);
}

void solve() {
    int N, M;

    scanf("%d %d", &N, &M);

    int A[N];
    for (int i = 0; i < N; i++) {
        scanf("%d", &A[i]);
    }


    qsort(A, N, sizeof(int), compare);

    int min_sum = 0, max_sum = 0;

    for (int i = 0; i < N - M; i++) {
        min_sum += A[i];
    }

    for (int i = N - (N - M); i < N; i++) {
        max_sum += A[i];
    }

    printf("%d\n", max_sum - min_sum);
}

int main() {
    int T;

    scanf("%d", &T);

    while (T--) {
        solve();
    }

    return 0;
}

