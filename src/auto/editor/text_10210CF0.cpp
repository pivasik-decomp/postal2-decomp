/* 1 function from 0x10210CF0 to 0x10210D61, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BA8F4_10210CF0::func_10210CF0(unsigned flags) {
    this->Native_102BA8F4_10210CF0::~Native_102BA8F4_10210CF0();
    if (flags & 1) UObject::operator delete(this, 64);
    return this;
}
