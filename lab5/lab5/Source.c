#include <stdio.h>
#include <math.h>

// Function prototypes
void task1(void);
void task2(void);
void task3(void);
void task4(void);
void task5(void);
void task6(void);

int main(void) {
    int choice;
    do {
        printf("Task 1\n");
        printf("Task 2\n");
        printf("Task 3\n");
        printf("Task 4\n");
        printf("Task 5\n");
        printf("Task 6\n");
        printf("0 - Exit\n");
        printf("Select task: ");
        scanf_s("%d", &choice);

        switch (choice) {
        case 1: task1(); break;
        case 2: task2(); break;
        case 3: task3(); break;
        case 4: task4(); break;
        case 5: task5(); break;
        case 6: task6(); break;
        case 0: printf("Program exited.\n"); break;
        default: printf("Invalid choice. Try again.\n");
        }
    } while (choice != 0);

    return 0;
}

void task1(void) {
    int n;
    printf("\nTask 1\n");
    printf("Enter number of elements: ");
    scanf_s("%d", &n);

    int a[100];
    long long product = 1;
    int found = 0;

    printf("Enter %d integer elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf_s("%d", &a[i]);
        if (a[i] < 0) {
            product *= a[i];
            found = 1;
        }
    }

    if (found) {
        printf("Product of negative elements: %lld\n", product);
    }
    else {
        printf("No negative elements found in the array.\n");
    }
}

void task2(void) {
    double a[15];
    double n;

    printf("\nTask 2\n");
    printf("Enter 15 real numbers:\n");
    for (int i = 0; i < 15; i++) {
        scanf_s("%lf", &a[i]);
    }

    printf("Enter number n: ");
    scanf_s("%lf", &n);

    int min_idx = 0;
    double min_diff = fabs(a[0] - n);

    for (int i = 1; i < 15; i++) {
        double diff = fabs(a[i] - n);
        if (diff < min_diff) {
            min_diff = diff;
            min_idx = i;
        }
    }

    printf("Closest element: %.4lf (position: %d)\n", a[min_idx], min_idx + 1);
}

void task3(void) {
    int A[50];
    int size = 50;
    int k;

    printf("\nTask 3\n");
    printf("Enter 50 integer elements for array A:\n");
    for (int i = 0; i < size; i++) {
        scanf_s("%d", &A[i]);
    }

    printf("Enter position k to delete: ");
    scanf_s("%d", &k);

    if (k < 1 || k > size) {
        printf("Error: invalid element position.\n");
        return;
    }

    for (int i = k - 1; i < size - 1; i++) {
        A[i] = A[i + 1];
    }
    size--;

    printf("Array after deleting element at position %d:\n", k);
    for (int i = 0; i < size; i++) {
        printf("%d ", A[i]);
    }
    printf("\n");
}

void task4(void) {
    int n;
    printf("\nTask 4\n");
    printf("Enter sequence length n: ");
    scanf_s("%d", &n);

    double a[101];
    printf("Enter %d real numbers in non-decreasing order:\n", n);
    for (int i = 0; i < n; i++) {
        scanf_s("%lf", &a[i]);
    }

    double b;
    printf("Enter real number b to insert: ");
    scanf_s("%lf", &b);

    int pos = n;
    for (int i = 0; i < n; i++) {
        if (a[i] > b) {
            pos = i;
            break;
        }
    }

    for (int i = n; i > pos; i--) {
        a[i] = a[i - 1];
    }
    a[pos] = b;
    n++;

    printf("Updated sequence:\n");
    for (int i = 0; i < n; i++) {
        printf("%.2lf ", a[i]);
    }
    printf("\n");
}

void task5(void) {
    int n;
    printf("\nTask 5\n");
    printf("Enter number of four-digit numbers n: ");
    scanf_s("%d", &n);

    int a[100];
    printf("Enter %d four-digit natural numbers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf_s("%d", &a[i]);
    }

    printf("Matching numbers: ");
    int found = 0;
    for (int i = 0; i < n; i++) {
        int num = a[i];
        int d1 = num / 1000;
        int d2 = (num / 100) % 10;
        int d3 = (num / 10) % 10;
        int d4 = num % 10;

        if ((d1 + d2) == (d3 + d4)) {
            printf("%d ", num);
            found = 1;
        }
    }

    if (!found) {
        printf("none found.");
    }
    printf("\n");
}

void task6(void) {
    int n;
    printf("\nTask 6\n");
    printf("Enter number of elements: ");
    scanf_s("%d", &n);

    double a[100];
    printf("Enter %d array elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf_s("%lf", &a[i]);
    }

    double first_sq = a[0] * a[0];
    double sum = 0.0;
    int found = 0;

    for (int i = 0; i < n; i++) {
        if (a[i] > first_sq) {
            sum += a[i];
            found = 1;
        }
    }

    if (found) {
        printf("Sum of elements greater than %.2lf: %.2lf\n", first_sq, sum);
    }
    else {
        printf("Search failed: no elements greater than the square of the first element (%.2lf).\n", first_sq);
    }
}