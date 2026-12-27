#include<iostream>
#include<string>
#include<cctype>
using namespace std;
string input;
int pos=0;
//for skipping spaces
void skipspaces(){
    while(pos<input.length()&&isspace(input[pos]))
        pos++;
}
//F->(E)|number
bool E();
bool F()
{
    skipspaces();
    if(pos<input.length()&&input[pos]=='('){
        pos++;
        if(!E())
            return false;
        skipspaces();
        if(pos<input.length()&& input[pos]==')'){
            pos++;
            return true;
        }
        return false;
    }
    if(pos<input.length()&&isdigit(input[pos])){
        while(pos<input.length()&&isdigit(input[pos]))
            pos++;
        return true;
    }
    return false;
}
// T -> F (*F | /F)*
bool T()
{
    if (!F())
        return false;

    while (true)
    {
        skipspaces();

        if (pos < input.length() &&
            (input[pos] == '*' || input[pos] == '/'))
        {
            pos++;

            if (!F())
                return false;
        }
        else
            break;
    }

    return true;
}

// E -> T (+T | -T)*
bool E()
{
    if (!T())
        return false;

    while (true)
    {
        skipspaces();

        if (pos < input.length() &&
            (input[pos] == '+' || input[pos] == '-'))
        {
            pos++;

            if (!T())
                return false;
        }
        else
            break;
    }

    return true;
}

int main()
{
    cout << "Enter an expression: ";
    getline(cin, input);

    pos = 0;

    if (E())
    {
        skipspaces();

        if (pos == input.length())
            cout << "String Accepted!";
        else
            cout << "String Rejected!";
    }
    else
    {
        cout << "String Rejected!";
    }

    return 0;
}
