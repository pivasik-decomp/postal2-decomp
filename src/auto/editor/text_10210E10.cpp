/* 1 function from 0x10210E10 to 0x10210E81, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BA1B0_10210E10::func_10210E10(unsigned flags) {
    this->Native_102BA1B0_10210E10::~Native_102BA1B0_10210E10();
    if (flags & 1) UObject::operator delete(this, 104);
    return this;
}
