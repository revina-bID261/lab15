#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>
#include <time.h>
#include <stdlib.h>

#define L 100
#define N 7
#define ROWS 3
#define COLS 5

void readArray(double arr[][COLS], int rows);
double averageRow(const double arr[], int n);
double averageAll(const double arr[][COLS], int rows);
double maxAll(const double arr[][COLS], int rows);
void printResults(const double arr[][COLS], int rows);

int main()
{
    setlocale(LC_ALL, "ru_RU.UTF-8");
    double arr[L][L];
    int m = 0;
    int n = 0;
    printf("Введите размер массива: ");
    scanf("%d %d", &m, &n);

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            arr[i][j] = i + j;
        }
    }
    printf("\n     ");
    for (int j = 0; j < n; j++) {
        printf("  j=%-8d", j+1);
    }
    printf("\n");


    printf("     ");
    for (int j = 0; j < n; j++) {
        printf("-----------");
    }
    printf("\n");

    for (int i = 0; i < m; i++) {
        printf("i=%-3d", i+1);
        for (int j = 0; j < n; j++) {
            printf("  %-9.2lf", arr[i][j]);
        }
        printf("\n");
    }
    printf("Правый верхний элемент:%lf\n", arr[0][n - 1]);

    int str_number = 0;
    int coll_number = 0;
    printf("Укажите номер строки: \n");
    scanf("%d", &str_number);
    double tmp = arr[str_number - 1][0];
    for (int i = 0; i < n; i++) {
        if (arr[str_number - 1][i] > tmp) {
            tmp = arr[str_number - 1][i];
        }
    } printf("%lf\n", tmp);

    printf("Укажите номер столбца: \n");
    scanf("%d", &coll_number);
    double tmp2 = arr[0][coll_number - 1];
    for (int i = 0; i < m; i++) {
        if (arr[i][coll_number - 1] > tmp2) {
            tmp2 = arr[i][coll_number - 1];
        }
    } printf("%lf\n", tmp2);
    
    double element = 0;
    int f = 0;
    printf("Укажите элемент массива: \n");
    scanf("%lf", &element);
    for (int i = 0; i < n;i++) {
        if (arr[i][i] == element) {
            printf("%lf", element);
            f = 1;
            break;
        } 
    }
    if (f == 0) {
        puts("Элемент не найден");
    }
    srand((unsigned)time(NULL));

    int a[N][N];
    int t[N][N];

    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            a[i][j] = rand() % 21 - 10;  

    
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            t[j][i] = a[i][j];

   
    printf("Исходный массив:\n");
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++)
            printf("%4d", a[i][j]);
        printf("\n");
    }

   
    printf("\nТранспонированный массив:\n");
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++)
            printf("%4d", t[i][j]);
        printf("\n");
    }

   
    int count = 0;
    for (int i = 0; i < N; i++)
        if (a[i][1] < -5)
            count++;
    printf("\nЭлементов второго столбца, меньших -5: %d\n", count);

   
    int pairsRow = 0;
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N - 1; j++)
            if (a[i][j] == a[i][j + 1])
                pairsRow++;
    printf("Одинаковых соседних пар в строках: %d\n", pairsRow);

 
    int pairsCol = 0;
    for (int i = 0; i < N - 1; i++)
        for (int j = 0; j < N; j++)
            if (a[i][j] == a[i + 1][j])
                pairsCol++;
    printf("Одинаковых соседних пар в столбцах: %d\n", pairsCol);

   
    printf("Одинаковых соседних пар (строка + столбец): %d\n",
        pairsRow + pairsCol);

  
    int maxVal = a[0][0];
    int maxRow = 0, maxCol = 0;
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            if (a[i][j] >= maxVal) {     
                maxVal = a[i][j];
                maxRow = i;
                maxCol = j;
            }
    printf("\nМаксимальный элемент: %d\n", maxVal);
    printf("Его координаты: строка %d, столбец %d \n",
        maxRow, maxCol);
    double data[ROWS][COLS];

    readArray(data, ROWS);
    printResults(data, ROWS);
    return 0;

}
void readArray(double arr[][COLS], int rows)
{
    printf("Введите три набора по %d чисел типа double:\n", COLS);
    for (int i = 0; i < rows; i++) {
        printf("Набор %d: ", i + 1);
        for (int j = 0; j < COLS; j++) {
            scanf("%lf", &arr[i][j]);
        }
    }
}


double averageRow(const double arr[], int n)
{
    double sum = 0.0;
    for (int i = 0; i < n; i++)
        sum += arr[i];
    return sum / n;
}


double averageAll(const double arr[][COLS], int rows)
{
    double sum = 0.0;
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < COLS; j++)
            sum += arr[i][j];
    return sum / (rows * COLS);
}


double maxAll(const double arr[][COLS], int rows)
{
    double max = arr[0][0];
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < COLS; j++)
            if (arr[i][j] > max)
                max = arr[i][j];
    return max;
}

void printResults(const double arr[][COLS], int rows)
{
    printf("\n=== Результаты ===\n");

  
    for (int i = 0; i < rows; i++)
        printf("Среднее набора %d: %.2f\n", i + 1, averageRow(arr[i], COLS));

    
    printf("Среднее всех %d значений: %.2f\n", rows * COLS,
        averageAll(arr, rows));

    
    printf("Наибольшее значение: %.2f\n", maxAll(arr, rows));
}