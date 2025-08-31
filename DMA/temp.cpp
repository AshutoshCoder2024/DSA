#include <iostream>
using namespace std;

int main()
{
    int L, H, B;
    cout << "Enter length, height, and breadth of 3D array: ";
    cin >> L >> H >> B;

    // Dynamically allocate memory for the 3D array
    int ***ptr = new int **[L];
    for (int i = 0; i < L; i++)
    {
        ptr[i] = new int *[H];
        for (int j = 0; j < H; j++)
        {
            ptr[i][j] = new int[B];
        }
    }

    cout << "Enter " << L * H * B << " elements for the array: ";
    for (int i = 0; i < L; i++)
    {
        for (int j = 0; j < H; j++)
        {
            for (int k = 0; k < B; k++)
            {
                cin >> ptr[i][j][k];
            }
        }
    }

    // Sample access to the 3D array elements
    cout << "Element at ptr[0][2][1]: " << ptr[0][2][1] << endl;
    cout << "Element at ptr[2][1][2]: " << ptr[2][1][2] << endl;

    // Deallocate memory in the reverse order of allocation
    for (int i = 0; i < L; i++)
    {
        for (int j = 0; j < H; j++)
        {
            delete[] ptr[i][j];
        }
        delete[] ptr[i];
    }
    delete[] ptr;

    return 0;
}
