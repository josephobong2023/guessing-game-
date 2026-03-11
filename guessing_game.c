#include <stdio.h>

int main() {
    int table1[] = {1, 3, 5, 7, 9, 11, 13, 15, 17, 19, 21, 23, 25, 27, 29, 31};
    int table2[] = {2, 3, 6, 7, 10, 11, 14, 15, 18, 19, 22, 23, 26, 27, 30, 31};
    int table3[] = {4, 5, 6, 7, 12, 13, 14, 15, 20, 21, 22, 23, 28, 29, 30, 31};
    int table4[] = {8, 9, 10, 11, 12, 13, 14, 15, 24, 25, 26, 27, 28, 29, 30, 31};
    int table5[] = {16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31};
    
    int* tables[] = {table1, table2, table3, table4, table5};
    int bits[] = {1, 2, 4, 8, 16};
    int guess = 0;
    char answer;
    
    printf("Think of a number between 1 and 31.\n\n");
    
    for (int t = 0; t < 5; t++) {
        printf("TABLE %d:\n", t + 1);
        for (int i = 0; i < 16; i++) {
            printf("%d ", tables[t][i]);
        }
        printf("\n\nIs your number in this table? (y/n): ");
        scanf("%c", &answer);
        getchar();  // consume newline
        
        if (answer == 'y' || answer == 'Y') {
            guess += bits[t];
        }
        printf("\n");
    }
    
    printf("Your number is: %d\n", guess);
    
    return 0;
}
