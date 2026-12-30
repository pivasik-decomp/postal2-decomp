/* 1 function from 0x105D63F0 */
#include "common.h"
class __declspec(dllimport) FName { public: s32 Index; const wchar_t* operator*() const; };
struct E12 { s32 a; FName Name; s32 b; };
struct H63F { u8 pad[0x1C]; E12* Arr; };
struct G63F { const wchar_t* __fastcall func_105D63F0(s32 unused, H63F* h, s32 idx); };
const wchar_t* __fastcall G63F::func_105D63F0(s32, H63F* h, s32 idx) {
    return *h->Arr[idx].Name;
}
