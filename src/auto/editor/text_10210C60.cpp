/* 1 function from 0x10210C60 to 0x10210CD1, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BA868_10210C60::func_10210C60(unsigned flags) {
    this->Native_102BA868_10210C60::~Native_102BA868_10210C60();
    if (flags & 1) UObject::operator delete(this, 72);
    return this;
}
