#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX 5000

int matrix[MAX][MAX];
int inDegree[MAX];
int outDegree[MAX];

int main()
{
    int n, i, j;
    int totalIn, totalOut;

    clock_t start, end;
    double timeTaken;

    srand(time(0));

    printf("Enter number of vertices (n): ");
    scanf("%d", &n);

    // Generate random adjacency matrix (values 0 to 3)
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            matrix[i][j] = rand() % 4;
        }
    }

    // Measure computational time
    start = clock();

    // Calculate in-degree and out-degree of all vertices
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            outDegree[i] += matrix[i][j];
            inDegree[j] += matrix[i][j];
        }
    }

    end = clock();

    timeTaken = ((double)(end - start) / CLOCKS_PER_SEC) * 1000;

    // Calculate total degrees
    totalIn = 0;
    totalOut = 0;

    for (i = 0; i < n; i++)
    {
        totalIn += inDegree[i];
        totalOut += outDegree[i];
    }

    // Print degrees of all vertices (printing time is not counted)
    printf("\nVertex    In-degree    Out-degree\n");
    for (i = 0; i < n; i++)
    {
        printf("%-9d %-12d %d\n", i, inDegree[i], outDegree[i]);
    }

    // Print summary at the end
    printf("\nNumber of vertices: %d\n", n);
    printf("Sum of In-Degree is : %d\n", totalIn);
    printf("Sum of Out-Degree is : %d\n", totalOut);

    if (totalIn == totalOut)
        printf("Sum of In-Degrees and out-degrees are equal.\n");
    else
        printf("Sum of In-Degrees and out-degrees are NOT equal.\n");

    printf("Computational time is : %.3f ms\n", timeTaken);

    return 0;
}
