#include <iostream>

#include <stdio.h>
#include <stdlib.h>

#define SIZE 10


void printArrayAndSaveToFile(int* numbers, int size) {
    FILE *fptr;
    fptr = fopen("plik.txt", "w+");

    if (fptr == 0) {
        printf("Blad otwarcia pliku");
        return;
    }

    for (int i = 0; i < size; i++) {
        printf("*(numbers + %d) = %d\n", i, *(numbers + i));
        fprintf(fptr, "*(numbers + %d) = %d\n", i, *(numbers + i));
    }

    fclose(fptr);

    printf("\n--- SUKCES ---\n");
    printf("Plik powinien byc tutaj: ");
    system("echo %cd%\\tablica.txt");
    printf("--------------\n");
}

void swup(int* n1, int* n2) {
    int temp = *n1;
    *n1 = *n2;
    *n2 = temp;
}

int main() {
    int choice;
    int numbers[SIZE];
    int sorted_numbers[SIZE];
    int max, min, sum;
    float average, median;

    printf("MENU\n");
    printf("1. znajdz Max\n");
    printf("2. znajdz Min\n");
    printf("3. oblicz Sume i Srednia\n");
    printf("4. oblicz Mediane\n");
    printf("5. wyswietl tablice i zapisz w notatniku\n");
    printf("0. zakoncz\n");
    printf("\n");
    printf("Wybierz opcje: ");
    scanf("%d", &choice);

    if (choice == 0) {
        printf("Koniec programu.\n");
        return 0;
    }

    if (choice >= 1 && choice <= 5) {
        printf("\nWprowadz %d liczb calkowitych:\n", SIZE);
        for (int i = 0; i < SIZE; i++) {
            printf("Liczba %d: ", i + 1);
            scanf("%d", &*(numbers + i));
        }
        printf("\n");
    }

    switch (choice) {
        case 1:
            printArrayAndSaveToFile(numbers, SIZE);
            break;

        case 2:
            max = *numbers;
            for (int i = 0; i < SIZE; i++) {
                if (*(numbers + i) > max) max = *(numbers + i);
            }
            printf("max = %d\n", max);
            break;

        case 3:
            min = *numbers;
            for (int i = 0; i < SIZE; i++) {
                if (*(numbers + i) < min) min = *(numbers + i);
            }
            printf("min = %d\n", min);
            break;

        case 4:
            sum = 0;
            for (int i = 0; i < SIZE; i++) {
                sum += *(numbers + i);
            }
            average = (float)sum / SIZE;
            printf("sum = %d\n", sum);
            printf("average = %.2f\n", average);
            break;

        case 5:
            for (int i = 0; i < SIZE; i++) {
                sorted_numbers[i] = *(numbers + i);
            }
            for (int i = 0; i < SIZE; i++) {
                for (int j = i + 1; j < SIZE; j++) {
                     if (*(sorted_numbers + i) < *(sorted_numbers + j)) {
                        swup((sorted_numbers + i), (sorted_numbers + j));
                    }
                }
            }
            if (SIZE % 2 == 0) {
                median = (sorted_numbers[SIZE / 2 - 1] + sorted_numbers[SIZE / 2]) / 2.0f;
            } else {
                median = sorted_numbers[SIZE / 2];
            }
            printf("median = %.2f\n", median);
            break;

        default:
            if(choice != 0) {
                printf("Niepoprawny wybor!\n");
            }
            break;
    }



    return 0;
}