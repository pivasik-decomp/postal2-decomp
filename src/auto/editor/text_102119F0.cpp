/* 1 function from 0x102119F0 to 0x10211A61, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BA750_102119F0::func_102119F0(unsigned flags) {
    this->Native_102BA750_102119F0::~Native_102BA750_102119F0();
    if (flags & 1) UObject::operator delete(this, 64);
    return this;
}
