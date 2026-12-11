#include <iostream>
using namespace std;

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0;

    cout << "Enter the number of elements you want : \n";
    cin >> iSize;

    ptr = new int[iSize];

    cout << "Enter elements : \n";
    for (iCnt = 0; iCnt < iSize; iCnt++)
    {
        cin >> ptr[iCnt];
    }

    cout << "Elements in the array are : \n";
    for (iCnt = 0; iCnt < iSize; iCnt++)
    {
        cout << ptr[iCnt] << "\n";
    }

    delete (ptr);

    return EXIT_SUCCESS;
}
