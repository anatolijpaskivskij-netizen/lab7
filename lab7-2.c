#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>

#define SIZE 10

void initArray(int arr[], int n);
void printArray(int arr[], int n);
long long productOfNonZero(int arr[], int n);
int sumAbsAfterFirstNegative(int arr[], int n);

int main() {
    int array[SIZE];
    int choice;
    
    srand(time(NULL));

    while (1) {
        printf("\n--- МЕНЮ (Масиви) ---\n");
        printf("1. Сформувати масив випадковими числами [-100, 100]\n");
        printf("2. Вивести масив на екран\n");
        printf("3. Знайти добуток ненульових елементів\n");
        printf("4. Знайти суму модулів після першого від'ємного\n");
        printf("0. Вихід\n");
        printf("Ваш вибір: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                initArray(array, SIZE);
                printf("Масив сформовано.\n");
                break;
            case 2:
                printArray(array, SIZE);
                break;
            case 3:
                printf("Добуток ненульових елементів: %lld\n", productOfNonZero(array, SIZE));
                break;
            case 4: {
                int sum = sumAbsAfterFirstNegative(array, SIZE);
                if (sum == -1) {
                    printf("Від'ємних елементів немає.\n");
                } else if (sum == 0) {
                    printf("Після першого від'ємного елементів немає або їх сума 0.\n");
                } else {
                    printf("Сума модулів після першого від'ємного: %d\n", sum);
                }
                break;
            }
            case 0:
            printf("Програму завершино.");
                return 0;
            default:
                printf("Невірний вибір!Спробуйте ще раз.\n");
        }
    }
}

void initArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        arr[i] = rand() % 201 - 100;
    }
}

void printArray(int arr[], int n) {
    printf("Масив: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
long long productOfNonZero(int arr[], int n) {
    long long prod = 1;
    int found = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] != 0) {
            prod *= arr[i];
            found = 1;
        }
    }
    return found ? prod : 0;
}
int sumAbsAfterFirstNegative(int arr[], int n) {
    int firstNegIndex = -1;

    for (int i = 0; i < n; i++) {
        if (arr[i] < 0) {
            firstNegIndex = i;
            break;
        }
    }
    if (firstNegIndex == -1) return -1;

    int sum = 0;
    for (int i = firstNegIndex + 1; i < n; i++) {
        sum += abs(arr[i]);
    }
    return sum;
}