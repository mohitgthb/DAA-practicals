
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int count1 = 0, count2 = 0;

int partition(int a[], int low, int high, int &count)
{
    int pivot = a[high];
    int i = low - 1;

    for (int j = low; j < high; j++)
    {
        count++;

        if (a[j] < pivot)
        {
            i++;
            swap(a[i], a[j]);
        }
    }

    swap(a[i + 1], a[high]);
    return i + 1;
}

// Deterministic Quick Sort
void quickSort(int a[], int low, int high)
{
    if (low < high)
    {
        int p = partition(a, low, high, count1);

        quickSort(a, low, p - 1);
        quickSort(a, p + 1, high);
    }
}

// Randomized Quick Sort
void randomQuickSort(int a[], int low, int high)
{
    if (low < high)
    {
        int r = low + rand() % (high - low + 1);
        swap(a[r], a[high]);

        int p = partition(a, low, high, count2);

        randomQuickSort(a, low, p - 1);
        randomQuickSort(a, p + 1, high);
    }
}

int main()
{
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int a[100], b[100];

    cout << "Enter elements: ";
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        b[i] = a[i];
    }

    srand(time(0));

    quickSort(a, 0, n - 1);
    randomQuickSort(b, 0, n - 1);

    cout << "\nDeterministic Quick Sort: ";
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";

    cout << "\nComparisons: " << count1;

    cout << "\n\nRandomized Quick Sort: ";
    for (int i = 0; i < n; i++)
        cout << b[i] << " ";

    cout << "\nComparisons: " << count2;

    return 0;
}
