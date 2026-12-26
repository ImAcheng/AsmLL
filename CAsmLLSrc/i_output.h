#include <stdio.h>

#pragma once

const char P_PREF[4][16] = { "Info", "Warning", "Error", "InterpreterErr" };

inline static void i_print(const char* _S, int _T, int _Line) {
    if (_Line >= 0) {
        
    }

    if (_T <= -1 || _T >= 4) {
        i_print("Unknown print type", 3, -1);
        return;
    }

    printf("[%s] %s.", P_PREF[_T], _S);
}