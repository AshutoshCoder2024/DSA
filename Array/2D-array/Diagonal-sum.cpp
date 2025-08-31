#include <iostream>
using namespace std;
void dia_sum(int matrix[][4], int row, int col)
{
    int fsum = 0;
    int ssum = 0;
    // for first diagonal
    int i = 0;
    while (i < row)
    {
        fsum += matrix[i][i];
        i++;
    }
    // for second diagonal
     i = 0;
     int j = col-1;
  //  while (j >= 0)
    while(i<4)
    {
        ssum += matrix[i][j];
        i++, j--;
    }
    cout << " sum of first diagonal :" << fsum;
    cout << " \n sum of second diagonal :" << ssum;
}
int main()
{
    int matrix[4][4] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16};
    dia_sum(matrix,4, 4);
}