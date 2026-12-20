/* 1 function from 0x10211690 to 0x10211701, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BAC3C_10211690::func_10211690(unsigned flags) {
    this->Native_102BAC3C_10211690::~Native_102BAC3C_10211690();
    if (flags & 1) UObject::operator delete(this, 64);
    return this;
}
