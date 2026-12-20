/* 1 function from 0x1070E610 to 0x1070E684, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_10723568_1070E610::func_1070E610(unsigned flags) {
    this->Native_10723568_1070E610::~Native_10723568_1070E610();
    if (flags & 1) UObject::operator delete(this, 476);
    return this;
}
