/* 1 function from 0x1021B1D0 to 0x1021B244, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BCED0_1021B1D0::func_1021B1D0(unsigned flags) {
    this->Native_102BCED0_1021B1D0::~Native_102BCED0_1021B1D0();
    if (flags & 1) UObject::operator delete(this, 476);
    return this;
}
