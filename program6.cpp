#include <iostream>
using namespace std;

class Number
{
public:
    int MaxMin(int Arr[], int iLength)
    {
        int iCnt = 0, iMax = 0, iMin = 0;

        for (iCnt = 0, iMax = Arr[iCnt], iMin = Arr[iCnt]; iCnt < iLength; iCnt++)
        {
            if (Arr[iCnt] > iMax)
            {
                iMax = Arr[iCnt];
            }
            if (Arr[iCnt] < iMin)
            {
                iMin = Arr[iCnt];
            }
        }

        return iMax - iMin;
    }
};

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0, iRet = 0;

    cout << "Enter number of elements you want : \n";
    cin >> iSize;

    ptr = new int[iSize];

    cout << "Enter elements : \n";
    for (iCnt = 0; iCnt < iSize; iCnt++)
    {
        cin >> ptr[iCnt];
    }

    Number number;

    iRet = number.MaxMin(ptr, iSize);

    cout << "The difference between max and min is : " << iRet << "\n";

    delete[] ptr;

    return EXIT_SUCCESS;
}