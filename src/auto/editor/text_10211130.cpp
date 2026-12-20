/* 1 function from 0x10211130 to 0x102111A1, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BA240_10211130::func_10211130(unsigned flags) {
    this->Native_102BA240_10211130::~Native_102BA240_10211130();
    if (flags & 1) UObject::operator delete(this, 104);
    return this;
}
