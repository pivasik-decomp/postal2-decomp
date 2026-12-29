/* 1 function from 0x105D6360 to 0x105D638C */
#include "common.h"

enum EName { NAME_None = 0 };

class __declspec(dllimport) FName {
public:
    s32 Index;
    FName(EName N);
};

struct NameArr {
    s32 pad0;
    FName* Data;
    s32 Count;
};

struct NameGetter {
    FName __thiscall func_105D6360(const NameArr& arr);
};

FName __thiscall NameGetter::func_105D6360(const NameArr& arr) {
    if (arr.Count)
        return arr.Data[0];
    return FName(NAME_None);
}
