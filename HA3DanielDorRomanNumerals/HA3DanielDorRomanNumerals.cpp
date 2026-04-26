#include <iostream>
#include <string>
using namespace std;

int getRomanValue(char c)
{
    if (c == 'I')
        return 1;
    else if (c == 'V')
        return 5;
    else if (c == 'X')
        return 10;
    else if (c == 'L')
        return 50;
    else if (c == 'C')
        return 100;
    else if (c == 'D')
        return 500;
    else if (c == 'M')
        return 1000;
    else
        return 0;
}

int romanToInt(string s)
{
    int result = 0;
    int current = 0;
    int next = 0;
    int length = s.length();

    for (int i = 0; i < length; i++)
    {
        current = getRomanValue(s[i]);

        if (i + 1 < length)
            next = getRomanValue(s[i + 1]);
        else
            next = 0;

        if (current < next)
            result = result - current;
        else
            result = result + current;
    }

    return result;
}

int main()
{
    string s;
    int answer = 0;

    cout << "Enter roman numeral: ";
    cin >> s;

    answer = romanToInt(s);

    cout << "Integer value: " << answer << endl;

    return 0;
}