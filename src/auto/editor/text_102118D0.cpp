/* 1 function from 0x102118D0 to 0x10211941, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BAA98_102118D0::func_102118D0(unsigned flags) {
    this->Native_102BAA98_102118D0::~Native_102BAA98_102118D0();
    if (flags & 1) UObject::operator delete(this, 64);
    return this;
}
