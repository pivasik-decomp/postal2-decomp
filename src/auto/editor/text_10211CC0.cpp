/* 1 function from 0x10211CC0 to 0x10211D31, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BA5A0_10211CC0::func_10211CC0(unsigned flags) {
    this->Native_102BA5A0_10211CC0::~Native_102BA5A0_10211CC0();
    if (flags & 1) UObject::operator delete(this, 104);
    return this;
}
