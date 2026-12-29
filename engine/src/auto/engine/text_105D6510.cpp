/* 1 function from 0x105D6510 to 0x105D653A */
#include "common.h"

enum EName { NAME_None = 0 };

class __declspec(dllimport) FName {
public:
    s32 Index;
    FName(EName N);
};

struct NameHolder {
    u8 pad[0xB0];
    FName Name;
    FName __thiscall func_105D6510(s32 flag);
};

FName __thiscall NameHolder::func_105D6510(s32 flag) {
    if (!flag)
        return Name;
    return FName(NAME_None);
}
