/* 1 function from 0x10211C30 to 0x10211CA1, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BADE0_10211C30::func_10211C30(unsigned flags) {
    this->Native_102BADE0_10211C30::~Native_102BADE0_10211C30();
    if (flags & 1) UObject::operator delete(this, 64);
    return this;
}
