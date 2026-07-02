#include <iostream>
#include <string>
using namespace std;

string identifiers[] = { "a", "b"};
string punctuations[] = {";", "," ,"."};
string operators[] = {"<<", "+", "%", "*"};

void Token(string input)
{

    for (int i = 0; i < 2; i++)
    {
        if (input == identifiers[i])
        {
            cout << input << " is a Valid Identifier" << endl;
            return;
        }
    }


    for (int i = 0; i < 4; i++)
    {
        if (input == operators[i])
        {
            cout << input << " is a Valid Operator" << endl;
            return;
        }
    }


    for (int i = 0; i < 3 ; i++)
    {
        if (input == punctuations[i])
        {
            cout << input << " is a Valid Punctuation" << endl;
            return;
        }
    }

    cout << input << " is Invalid" << endl;
}

int main()
{
    string line, inputs;

    cout << "Enter Statement: ";
    getline(cin, line);

    for(int i=0; i<=line.length(); i++)
    {if(i == line.length() || line[i] == ' ')
        {
            if(inputs != "")
            {
                Token(inputs);
                inputs = "";
            }
        }
        else
        {
            inputs = inputs + line[i];
        }
    }

    return 0;
}
