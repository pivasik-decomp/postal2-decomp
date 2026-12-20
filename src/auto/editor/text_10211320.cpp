/* 1 function from 0x10211320 to 0x10211391, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BAA0C_10211320::func_10211320(unsigned flags) {
    this->Native_102BAA0C_10211320::~Native_102BAA0C_10211320();
    if (flags & 1) UObject::operator delete(this, 64);
    return this;
}
