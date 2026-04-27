#include <stdio.h>
#include <stdbool.h>

bool Even(int k);

int main() {
    int choise;
    
    do {
        printf("--ГОЛОВНЕ МЕНЮ--\n");
        printf("1. Знаходження парних чисел у масиві\n");
        printf("0. Вийти з програми\n");
        printf("Ваш вибір: ");
        scanf("%d", &choise);

        if (choise == 1) {
            int numbers[10];
            int count = 0;
            printf("Введіть 10 цілих чисел\n");
            for (int i = 0; i < 10; i++) {
                printf("Елемент [%d] = ", i);
                scanf("%d", &numbers[i]);
            }
            printf("Елементи масиву: ");
            for (int i = 0; i < 10; i++) {
                printf("%d ", numbers[i]);
                
                
                if (Even(numbers[i])) {
                    count++;
                }
            }
            printf("\nКількість парних чисел у масиві: %d\n", count);
        printf("\n");   
        } else if (choise != 0) {
            printf("Невірна команда! Спробуйте ще раз.\n");
        }
    } while (choise != 0);

    printf("Програму завершено.\n");
    return 0;
}
bool Even(int k) {
    return (k % 2 == 0);
}