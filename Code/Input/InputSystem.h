#pragma once

#include <iostream>
#include <string>

using namespace std;

class InputSystem
{
    private:

    static string GetDefaultPrompt() { return "Command: "; }

    public:

    static string GetInputString(string prompt = GetDefaultPrompt())
    {
        string input;
        cout << prompt;
        getline(cin, input);
        return input;
    }
};