/* 1 function from 0x10221590 to 0x10221604, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BF9D0_10221590::func_10221590(unsigned flags) {
    this->Native_102BF9D0_10221590::~Native_102BF9D0_10221590();
    if (flags & 1) UObject::operator delete(this, 476);
    return this;
}
