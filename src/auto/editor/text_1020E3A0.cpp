/* 1 function from 0x1020E3A0 to 0x1020E3B6, found by Ghidra. */
#include "common.h"

class UExporter {
public:
    __declspec(dllimport) UExporter& operator=(const UExporter&);
};

#pragma optimize("s", on)
void* __fastcall func_1020E3A0(void* self, void* edx, const void* other) {
    ((UExporter*)self)->UExporter::operator=(*(const UExporter*)other);
    return self;
}
#pragma optimize("", on)
