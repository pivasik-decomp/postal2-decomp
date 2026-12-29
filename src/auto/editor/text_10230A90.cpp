#include "common.h"
struct S_10230A90 { char pad1[0x268]; unsigned char b268; char pad2[0x53]; unsigned char b2bc; };
extern "C" int __cdecl func_10230A90(S_10230A90* a, int b) {
    return a->b268 == b && (a->b2bc & 0x28) == 0;
}
