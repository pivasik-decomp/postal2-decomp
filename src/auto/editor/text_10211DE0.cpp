/* 1 function from 0x10211DE0 to 0x10211E51, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102B9E3C_10211DE0::func_10211DE0(unsigned flags) {
    this->Native_102B9E3C_10211DE0::~Native_102B9E3C_10211DE0();
    if (flags & 1) UObject::operator delete(this, 40);
    return this;
}
