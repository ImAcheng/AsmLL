#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "i_output.h"
#include "i_types.h"

#pragma once

inline static Pair* decoder(char* _line) {
    // split the stringgggggggg
    unsigned char opcode = 0x00;    // 0xFF -> WTF (Wrong Typed File :D)
                                    // stop translation if so
    char** args;
    int splits = 0;
    int start = -1, end = -1;
    char* ptr = _line;

    while (*ptr) {
        // we need to skip starting space ofc
        if (splits == 0) {
            if (*ptr == ' ' && start == -1) continue;

            if (start == -1) start = ptr - _line;

            if (*ptr == ' ') {
                
            }
        }
    }
}

inline static Instruction* load(const char* fp) {
    FILE* _f = fopen(fp, "r");

    if (_f == NULL) {
        i_print("File not found", 2, -1);
        return NULL;
    }

    Instruction* _Result;
    int _r_cap = 0;

    // set buffer to 256 bcuz I don't think
    // there's anyone can write a 8051 instruction that long
    // yeah so, the instruction will be [4-byte-opcode] <args...>
    char buf[256];
    while (fgets(buf, sizeof(buf), _f) != NULL) {
        _Result = (Instruction*)malloc(sizeof(Instruction));
    }

    fclose(_f);
}
