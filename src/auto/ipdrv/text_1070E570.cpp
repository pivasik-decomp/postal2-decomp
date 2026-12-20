/* 1 function from 0x1070E570 to 0x1070E5E4, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_107234E0_1070E570::func_1070E570(unsigned flags) {
    this->Native_107234E0_1070E570::~Native_107234E0_1070E570();
    if (flags & 1) UObject::operator delete(this, 476);
    return this;
}
