/* 1 function from 0x1090D500 to 0x1090D520, found by Ghidra. */
#include "common.h"

extern const wchar_t D_109220CC[];
extern const wchar_t D_10922308[];
__declspec(dllimport) const wchar_t * __cdecl LocalizeGeneral(const wchar_t *, const wchar_t *, const wchar_t *);

class C_1090D500 {
public:
    void func_1090D500(void);
};

void C_1090D500::func_1090D500(void) {
    LocalizeGeneral(D_10922308, D_109220CC, 0);
}
