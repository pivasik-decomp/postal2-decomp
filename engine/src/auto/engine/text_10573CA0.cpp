/* 1 function from 0x10573CA0 to 0x10573CC9 */
#include "common.h"

class __declspec(dllimport) FName {
public:
    s32 Index;
    const wchar_t* operator*() const;
};

struct Entry12 {
    s32 pad0;
    FName Name;
    s32 pad1;
};

struct TableHolder {
    u8 pad[0x1C];
    Entry12* Entries;
};

struct GetterCA {
    const wchar_t* __fastcall func_10573CA0(s32 unused, TableHolder* t, s32 idx);
};

const wchar_t* __fastcall GetterCA::func_10573CA0(s32, TableHolder* t, s32 idx) {
    if (t)
        return *t->Entries[idx].Name;
    return 0;
}
