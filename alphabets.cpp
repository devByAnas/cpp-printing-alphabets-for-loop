#include <iostream>
using namespace std;
int main()
{
    char ch = 'A';
    for (int i = 0; i < 1; i++)
    {
        for (int j = 0; j < 26; j++)
        {
            cout << ch << " ";
            ch++;
        }
        cout << endl;
    }
    return 0;
}