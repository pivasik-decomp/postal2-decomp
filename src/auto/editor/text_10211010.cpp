/* 1 function from 0x10211010 to 0x10211081, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BABB0_10211010::func_10211010(unsigned flags) {
    this->Native_102BABB0_10211010::~Native_102BABB0_10211010();
    if (flags & 1) UObject::operator delete(this, 64);
    return this;
}
