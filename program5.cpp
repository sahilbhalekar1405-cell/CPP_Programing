#include <iostream>
using namespace std;

class CountDigit
{
public:
    int DigitCounter(int iNo)
    {
        int iDigit = 0, iCount = 0;

        while (iNo != 0)
        {
            iDigit = iNo % 10;
            iCount++;
            iNo = iNo / 10;
        }

        return iCount;
    }
};

int main()
{
    int iValue = 0, iRet = 0;

    cout << "Enter number : \n";
    cin >> iValue;

    CountDigit countdigit = CountDigit();

    iRet = countdigit.DigitCounter(iValue);

    cout << "The number of digits are : " << iRet << "\n";

    return EXIT_SUCCESS;
}