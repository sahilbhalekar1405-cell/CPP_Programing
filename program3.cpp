#include <iostream>
using namespace std;

class Display
{
public:
    void Reverse(char *str)
    {
        char *Start = str;
        char *End = NULL;
        char Temp = '\0';
        int iCount = 0;

        while (*str != '\0')
        {
            iCount++;
            str++;
        }
        str--;
        End = str;

        while (Start < End)
        {
            Temp = *Start;
            *Start = *End;
            *End = Temp;

            Start++;
            End--;
        }
    }
};

int main()
{
    char Arr[100];

    cout << "Enter String : \n";
    cin.getline(Arr, 100);

    Display *display = new Display();

    display->Reverse(Arr);

    cout << "String : " << Arr;

    return EXIT_SUCCESS;
}