#include <iostream>
#include <algorithm>
#define SIZE 10

void printArray(int* arr, int size) {
    for (int i = 0; i < size; i++) {
        printf("*(numbers %d) = %d\n", i, *(arr + i));
    }
}

void swup(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    printf("Tablice\n");

    int numbers[SIZE];

    printf("Wprowadz %d liczb calkowitych:\n", SIZE);
    for (int i = 0; i < SIZE; i++) {
        printf("Liczba %d: ", i + 1);
        scanf("%d", numbers + i);
    }

    printf("\n");
    printArray(numbers, SIZE);

    int max = *numbers;
    for (int i = 0; i < SIZE; i++) {
        if (*(numbers + i) > max) {
            max = *(numbers + i);
        }
    }
    printf("\nmax = %d\n", max);

    int min = *numbers;
    for (int i = 0; i < SIZE; i++) {
        if (*(numbers + i) < min) {
            min = *(numbers + i);
        }
    }
    printf("min = %d\n", min);

    // Średnia i suma
    int sum = 0;
    for (int i = 0; i < SIZE; i++) {
        sum += *(numbers + i);
    }
    printf("sum = %d\n", sum);

    float average = (float)sum / SIZE;
    printf("average = %.2f\n", average);
    int sorted_numbers[SIZE];
    for (int i = 0; i < SIZE; i++) {
        sorted_numbers[i] = *(numbers + i);
    }
    for (int i = 0; i < SIZE; i++) {
        for (int j = i + 1; j < SIZE; j++) {
            if (sorted_numbers[i] > sorted_numbers[j]) {
                swup(&sorted_numbers[i], &sorted_numbers[j]);
            }
        }
    }

    float median;
    if (SIZE % 2 == 0) {
        median = (sorted_numbers[SIZE / 2 - 1] + sorted_numbers[SIZE / 2]) / 2.0f;
    } else {
        median = sorted_numbers[SIZE / 2];
    }

    printf("median = %.2f\n", median);

    return 0;
}