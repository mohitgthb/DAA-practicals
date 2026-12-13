#include <iostream>
using namespace std;

int n, a[20][20] = {0};

bool isSafe(int row, int col)
{
    for (int i = 0; i < row; i++)
        if (a[i][col] == 1)
            return false;

    for (int i = row-1, j = col-1; i >= 0 && j >= 0; i--, j--)
        if (a[i][j] == 1)
            return false;

    for (int i = row-1, j = col+1; i >= 0 && j < n; i--, j++)
        if (a[i][j] == 1)
            return false;

    return true;
}

bool solve(int row)
{
    if (row == n)
        return true;

    for (int col = 0; col < n; col++)
    {
        if (isSafe(row, col))
        {
            a[row][col] = 1;

            if (solve(row + 1))
                return true;

            a[row][col] = 0;
        }
    }

    return false;
}

int main()
{
    cout << "Enter n: ";
    cin >> n;

    if (solve(0))
    {
        cout << "N-Queens Matrix:\n";

        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
                cout << a[i][j] << " ";

            cout << endl;
        }
    }
    else
        cout << "Solution does not exist";

    return 0;
}