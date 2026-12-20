/* 1 function from 0x10211960 to 0x102119D1, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BA3F0_10211960::func_10211960(unsigned flags) {
    this->Native_102BA3F0_10211960::~Native_102BA3F0_10211960();
    if (flags & 1) UObject::operator delete(this, 116);
    return this;
}
