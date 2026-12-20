/* 1 function from 0x102113B0 to 0x10211421, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BA360_102113B0::func_102113B0(unsigned flags) {
    this->Native_102BA360_102113B0::~Native_102BA360_102113B0();
    if (flags & 1) UObject::operator delete(this, 104);
    return this;
}
