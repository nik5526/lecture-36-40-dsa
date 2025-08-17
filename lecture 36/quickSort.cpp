#include <iostream>
using namespace std;

int pivotElement(int *arr, int s, int e)
{

    int pivot = arr[s];
    int cnt = 0;
    for (int i = s + 1; i <= e; i++)
    {
        if (arr[i] < pivot)
        {
            cnt++;
        }
    }

    int pivotIndex = s + cnt;
    // swap pivot element with the starting element.
    swap(arr[pivotIndex], arr[s]);

    int i = s, j = e;
    while (i < pivotIndex && j > pivotIndex)
    {
        while (arr[i] < arr[pivotIndex])
        {
            i++;
        }
        while (arr[j] > arr[pivotIndex])
        {
            j--;
        }
        if (i < pivotIndex && j > pivotIndex)
        {
            swap(arr[i++], arr[j--]);
        }
    }
    return pivotIndex;
}
void quickSort(int *arr, int s, int e)
{
    // base case
    if (s >= e)
    {
        return;
    }

    // pivot element
    int p = pivotElement(arr, s, e);
    // sort left arr
    quickSort(arr, s, p - 1);
    // sort right arr
    quickSort(arr, p + 1, e);
}
int main()
{
    int arr[6] = {3, 5, 1, 8, 2, 4};
    int n = 6;
    quickSort(arr, 0, n - 1);

    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}