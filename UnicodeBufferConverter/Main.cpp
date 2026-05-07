#define _CRT_SECURE_NO_WARNINGS

#include <windows.h>
#include <iostream>
#include "MemoryBlock.h"

using namespace std;

int main()
{
    const char* text = "Client Server App";

    int unicodeLength =
        MultiByteToWideChar(
            CP_ACP,
            0,
            text,
            -1,
            nullptr,
            0
        );

    MemoryBlock<wchar_t> unicodeBuffer(unicodeLength);

    MultiByteToWideChar(
        CP_ACP,
        0,
        text,
        -1,
        unicodeBuffer.get(),
        unicodeBuffer.length()
    );

    wcout << L"Converted text: "
        << unicodeBuffer.get()
        << endl;

    return 0;
}