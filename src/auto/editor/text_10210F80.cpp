/* 1 function from 0x10210F80 to 0x10210FF1, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102B9EE8_10210F80::func_10210F80(unsigned flags) {
    this->Native_102B9EE8_10210F80::~Native_102B9EE8_10210F80();
    if (flags & 1) UObject::operator delete(this, 64);
    return this;
}
