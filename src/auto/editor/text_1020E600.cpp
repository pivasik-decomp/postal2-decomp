/* 1 function from 0x1020E600 to 0x1020E616, found by Ghidra. */
#include "common.h"

class UExporter {
public:
    __declspec(dllimport) UExporter& operator=(const UExporter&);
};

#pragma optimize("s", on)
void* __fastcall func_1020E600(void* self, void* edx, const void* other) {
    ((UExporter*)self)->UExporter::operator=(*(const UExporter*)other);
    return self;
}
#pragma optimize("", on)
