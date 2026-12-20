/* 1 function from 0x10211A80 to 0x10211AF1, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BAD54_10211A80::func_10211A80(unsigned flags) {
    this->Native_102BAD54_10211A80::~Native_102BAD54_10211A80();
    if (flags & 1) UObject::operator delete(this, 64);
    return this;
}
