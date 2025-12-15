#include <stdio.h>

int main() {
    // Declare and initialize an array of integers
    int numbers[] = {1, 2, 3, 4, 5};
    int num[5];

    //taking input of an array
    for (int i = 0; i < 5; i++) {
        scanf("%d", &num[i]);
    }

    //printing array
    for (int i = 0; i < 5; i++) {
        printf("%d", num[i]);
    }
    printf("\n");

    // Declare and initialize a 2D array
    int matrix[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    // Access and print 2D array elements
    printf("2D Array:\n");
    for (int row = 0; row < 3; row++) {
        for (int col = 0; col < 3; col++) {
            printf("%d ", matrix[row][col]);
        }
        printf("\n");
    }
   int mat2[3][3];
   int sum = 0;
       for (int row = 0; row < 3; row++) {
        for (int col = 0; col < 3; col++) {
            scanf("%d", &mat2[row][col]);
           // sum = sum + mat2[row][col];
        }
   //  printf("%d\n", sum);
    // sum = 0;
    }
      for (int row = 0; row < 3; row++) {
        for (int col = 0; col < 3; col++) {
            printf("%d", mat2[row][col]);
        }
        printf("\n");

    }
    printf("\n");


    return 0;
}
