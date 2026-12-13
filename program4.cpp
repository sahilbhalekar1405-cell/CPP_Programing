#include <iostream>
using namespace std;

class Display
{
public:
    void Pattern(int iNo)
    {
        int iCnt = 0;
        char ch = '\0';

        for (iCnt = 1, ch = 'a'; iCnt <= iNo; iCnt++, ch++)
        {
            cout << iCnt << "\t" << ch << "\t";
        }
    }
};

int main()
{
    int iValue = 0;

    cout << "Enter number : " << "\n";
    cin >> iValue;

    Display *display = new Display();

    display->Pattern(iValue);

    return EXIT_SUCCESS;
}