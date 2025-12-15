#include <stdio.h>
#include <stdlib.h>

int compare(const void *a, const void *b) {
    return (*(int *)a - *(int *)b);
}

void solve(int N, int A[]) {
    qsort(A, N, sizeof(int), compare);

    int start = 0;
    int max_length = 0;

    for (int end = 0; end < N; end++) {

        while (A[end] - A[start] > 10) {
            start++;
        }

        int current_length = end - start + 1;
        if (current_length > max_length) {
            max_length = current_length;
        }
    }

    printf("%d\n", max_length);
}


int main() {

    scanf("%d", &N);
    int A[N];

    for (int i = 0; i < N; i++) {
        scanf("%d", &A[i]);
    }

    solve(N, A);
    return 0;
}

