/* 1 function from 0x1021F110 to 0x1021F184, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BE00C_1021F110::func_1021F110(unsigned flags) {
    this->Native_102BE00C_1021F110::~Native_102BE00C_1021F110();
    if (flags & 1) UObject::operator delete(this, 476);
    return this;
}
