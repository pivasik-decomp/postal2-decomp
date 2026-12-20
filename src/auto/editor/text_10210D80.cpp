/* 1 function from 0x10210D80 to 0x10210DF1, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BA090_10210D80::func_10210D80(unsigned flags) {
    this->Native_102BA090_10210D80::~Native_102BA090_10210D80();
    if (flags & 1) UObject::operator delete(this, 116);
    return this;
}
