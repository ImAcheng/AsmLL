#include <stdlib.h>


// stuff below are used by decoder
typedef struct {
    unsigned char opcode;
    char args[4][32];
} Instruction;

typedef struct {
    const char key[4];
    const int val;
} Pair;

typedef struct {
    Pair* Items;
    int Count;
    int _Cap;
} Dict;

Dict* create_dict(int cap) {
    Dict d;
    d.Items = (Pair*)malloc(sizeof(Pair)*cap);
    d.Count = 0;
    d._Cap = cap;
    return &d;
}

void add_dict(Dict* _Dest, Pair* _Item) {
    if (_Dest->_Cap - _Dest->Count <= 1) {
        _Dest->Items = (Pair*)malloc(sizeof(Pair)*4);
    }

    Pair* p = &_Dest->Items[_Dest->Count];
    p = _Item;
    ++_Dest->Items;
}
