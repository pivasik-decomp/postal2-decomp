#include "common.h"
__declspec(dllimport) int __cdecl appStricmp(const wchar_t* s1, const wchar_t* s2);
struct S_1028AC30 {
    char pad1[0x14];
    int Type;
    char pad2[0x0c];
    wchar_t Name[1];
};
extern "C" int __fastcall func_1028AC30(S_1028AC30* self, int, const wchar_t* s) {
    int t = self->Type;
    return (t == 1 || t == 2) && appStricmp(self->Name, s) == 0;
}
