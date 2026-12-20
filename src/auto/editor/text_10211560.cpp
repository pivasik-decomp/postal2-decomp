/* 1 function from 0x10211560 to 0x102115D1, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BA2D0_10211560::func_10211560(unsigned flags) {
    this->Native_102BA2D0_10211560::~Native_102BA2D0_10211560();
    if (flags & 1) UObject::operator delete(this, 104);
    return this;
}
