#include <algorithm>
#include <climits>

void bubbleSort(int arr[], int n)
{
    for (int i = 0; i < n - 1; ++i)
    {
        bool swapped = false;
        for (int j = 0; j < n - i - 1; ++j)
        {
            if (arr[j] > arr[j + 1])
            {
                std::swap(arr[j], arr[j + 1]);
                swapped = true;
            }
        }
        if (!swapped)
            break;
    }
}

void mergeSort(int arr[], int n)
{
    if (n < 2)
        return;

    int* temp = new int[n];

    auto sortRange = [&](auto&& self, int left, int right) -> void
        {
            if (left >= right)
                return;

            int middle = left + (right - left) / 2;
            self(self, left, middle);
            self(self, middle + 1, right);

            int i = left;
            int j = middle + 1;

            for (int k = left; k <= right; ++k)
            {
                if (i <= middle && (j > right || arr[i] <= arr[j]))
                    temp[k] = arr[i++];
                else
                    temp[k] = arr[j++];
            }

            for (int k = left; k <= right; ++k)
                arr[k] = temp[k];
        };

    sortRange(sortRange, 0, n - 1);
    delete[] temp;
}

void insertionSort(int arr[], int n)
{
    for (int i = 1; i < n; ++i)
    {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key)
        {
            arr[j + 1] = arr[j];
            --j;
        }
        arr[j + 1] = key;
    }
}

void quickSort(int arr[], int n)
{
    if (n < 2)
        return;
    int* lowStack = new int[n];
    int* highStack = new int[n];
    int stackSize = 0;
    lowStack[stackSize] = 0;
    highStack[stackSize++] = n - 1;
    while (stackSize > 0)
    {
        int low = lowStack[--stackSize];
        int high = highStack[stackSize];
        int pivot = arr[high];
        int i = low - 1;
        for (int j = low; j < high; ++j)
        {
            if (arr[j] <= pivot)
                std::swap(arr[++i], arr[j]);
        }
        ++i;
        std::swap(arr[i], arr[high]);
        if (i - 1 > low)
        {
            lowStack[stackSize] = low;
            highStack[stackSize++] = i - 1;
        }
        if (i + 1 < high)
        {
            lowStack[stackSize] = i + 1;
            highStack[stackSize++] = high;
        }
    }

    delete[] lowStack;
    delete[] highStack;
}

void shellSort(int arr[], int n)
{
    for (int gap = n / 2; gap > 0; gap /= 2)
    {
        for (int i = gap; i < n; ++i)
        {
            int temp = arr[i];
            int j = i;
            while (j >= gap && arr[j - gap] > temp)
            {
                arr[j] = arr[j - gap];
                j -= gap;
            }
            arr[j] = temp;
        }
    }
}

void selectionSort(int arr[], int n)
{
    for (int i = 0; i < n - 1; ++i)
    {
        int minimumIndex = i;
        for (int j = i + 1; j < n; ++j)
        {
            if (arr[j] < arr[minimumIndex])
                minimumIndex = j;
        }
        if (minimumIndex != i)
            std::swap(arr[i], arr[minimumIndex]);
    }
}

void radixSort(int arr[], int n)
{
    if (n < 2)
        return;

    int minimum = arr[0];
    int maximum = arr[0];
    for (int i = 1; i < n; ++i)
    {
        if (arr[i] < minimum)
            minimum = arr[i];
        if (arr[i] > maximum)
            maximum = arr[i];
    }

    long long range = static_cast<long long>(maximum) - static_cast<long long>(minimum);
    if (range == 0)
        return;

    int* shifted = new int[n];
    for (int i = 0; i < n; ++i)
        shifted[i] = static_cast<int>(static_cast<long long>(arr[i]) - minimum);

    int* output = new int[n];
    unsigned long long unsignedRange = static_cast<unsigned long long>(range);

    for (unsigned long long exponent = 1; unsignedRange / exponent > 0; exponent *= 10)
    {
        int count[10] = { 0 };

        for (int i = 0; i < n; ++i)
            ++count[(shifted[i] / static_cast<unsigned long long>(exponent)) % 10];

        for (int i = 1; i < 10; ++i)
            count[i] += count[i - 1];

        for (int i = n - 1; i >= 0; --i)
        {
            int digit = (shifted[i] / static_cast<unsigned long long>(exponent)) % 10;
            output[--count[digit]] = shifted[i];
        }

        for (int i = 0; i < n; ++i)
            shifted[i] = output[i];

        if (exponent > unsignedRange / 10)
            break;
    }

    for (int i = 0; i < n; ++i)
        arr[i] = shifted[i] + minimum;

    delete[] output;
    delete[] shifted;
}
