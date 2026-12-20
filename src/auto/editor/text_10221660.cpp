/* 1 function from 0x10221660 to 0x102216D4, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BF4E0_10221660::func_10221660(unsigned flags) {
    this->Native_102BF4E0_10221660::~Native_102BF4E0_10221660();
    if (flags & 1) UObject::operator delete(this, 476);
    return this;
}
