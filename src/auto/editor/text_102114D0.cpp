/* 1 function from 0x102114D0 to 0x10211541, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BA980_102114D0::func_102114D0(unsigned flags) {
    this->Native_102BA980_102114D0::~Native_102BA980_102114D0();
    if (flags & 1) UObject::operator delete(this, 64);
    return this;
}
