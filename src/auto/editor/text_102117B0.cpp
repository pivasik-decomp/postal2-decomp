/* 1 function from 0x102117B0 to 0x10211821, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BA7DC_102117B0::func_102117B0(unsigned flags) {
    this->Native_102BA7DC_102117B0::~Native_102BA7DC_102117B0();
    if (flags & 1) UObject::operator delete(this, 64);
    return this;
}
