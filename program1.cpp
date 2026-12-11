#include <iostream>
using namespace std;

class Number
{
public:
    void Digit(int iNo)
    {
        int iDigit = 0;

        while (iNo != 0)
        {
            iDigit = iNo % 10;
            printf("%d\n", iDigit);
            iNo = iNo / 10;
            printf("%d\n", iNo);
        }
    }
};

int main()
{
    int iValue = 0;

    cout << "Enter number : \n";
    cin >> iValue;

    Number *number = new Number();

    number->Digit(iValue);

    return EXIT_SUCCESS;
}
