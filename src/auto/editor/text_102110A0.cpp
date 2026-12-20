/* 1 function from 0x102110A0 to 0x10211111, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BAB24_102110A0::func_102110A0(unsigned flags) {
    this->Native_102BAB24_102110A0::~Native_102BAB24_102110A0();
    if (flags & 1) UObject::operator delete(this, 64);
    return this;
}
