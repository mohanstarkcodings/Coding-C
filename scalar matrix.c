#include <stdio.h>
#include<conio.h>
void createScalarMatrix(int matrix[10][10], int r,int c, int scalarValue)
{
    for (int i = 0; i < r; i++)
    {
     for (int j = 0; j < c; j++)
    {
     if (i == j)
     {
      matrix[i][j] = scalarValue;
     }
     else
     {
      matrix[i][j] = 0;
     }
    }
    }
}
int main()
{
  int r,c, scalarValue;
  int matrix[10][10];
  printf("Enter the number of rows and columns of the matrix: ");
  scanf("%d%d",&r,&c);
  printf("Enter the scalar value: ");
  scanf("%d", &scalarValue);
  createScalarMatrix(matrix, r,c, scalarValue);
  printf("Scalar Matrix");
  printf("\n");
    for (int i = 0; i < r; i++)
    {
     for (int j = 0; j < c; j++)
     {
      printf("%d ", matrix[i][j]);
     }
      printf("\n");
    }  
    return 0;
}