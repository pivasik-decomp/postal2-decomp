/* 1 function from 0x1021DF20 to 0x1021DF94, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BDB04_1021DF20::func_1021DF20(unsigned flags) {
    this->Native_102BDB04_1021DF20::~Native_102BDB04_1021DF20();
    if (flags & 1) UObject::operator delete(this, 476);
    return this;
}
