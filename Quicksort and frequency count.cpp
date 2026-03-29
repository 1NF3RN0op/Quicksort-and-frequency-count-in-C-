#include <iostream>
using namespace std;

void quick(int a[], int l, int h)
{
    if(l >= h) return;

    int pivot = a[l];
    int i = l + 1, j = h;

    while(i <= j)
    {
        while(i <= h && a[i] <= pivot) i++;
        while(a[j] > pivot) j--;
        if(i < j) swap(a[i], a[j]);
    }

    swap(a[l], a[j]);
    quick(a, l, j - 1);
    quick(a, j + 1, h);
}

int main()
{
    int n;
    cin >> n;

    int a[100];
    for(int i = 0; i < n; i++)
        cin >> a[i];

    quick(a, 0, n - 1);

    cout << "Sorted Array: ";
    for(int i = 0; i < n; i++)
        cout << a[i] << " ";

    cout << "\nFrequency Count:\n";

    for(int i = 0; i < n; i++)
    {
        int count = 1;
        while(i + 1 < n && a[i] == a[i + 1])
        {
            count++;
            i++;
        }
        cout << a[i] << " Occurred " << count << " times\n";
    }

    return 0;
}
