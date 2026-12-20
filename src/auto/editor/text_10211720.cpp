/* 1 function from 0x10211720 to 0x10211791, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BA510_10211720::func_10211720(unsigned flags) {
    this->Native_102BA510_10211720::~Native_102BA510_10211720();
    if (flags & 1) UObject::operator delete(this, 104);
    return this;
}
