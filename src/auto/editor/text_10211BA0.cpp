/* 1 function from 0x10211BA0 to 0x10211C11, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BACC8_10211BA0::func_10211BA0(unsigned flags) {
    this->Native_102BACC8_10211BA0::~Native_102BACC8_10211BA0();
    if (flags & 1) UObject::operator delete(this, 64);
    return this;
}
