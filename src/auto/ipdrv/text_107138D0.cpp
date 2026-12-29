/* 1 function from 0x107138D0 to 0x107138E5, found by Ghidra. */
#include "common.h"

class FString {
public:
    __declspec(dllimport) const wchar_t* operator*() const;
};
extern "C" int __cdecl _D_107014FB(const wchar_t*);
int func_107138D0(const FString* s) {
    return _D_107014FB(**s);
}
