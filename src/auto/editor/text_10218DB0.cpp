/* 1 function from 0x10218DB0 to 0x10218E24, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BC784_10218DB0::func_10218DB0(unsigned flags) {
    this->Native_102BC784_10218DB0::~Native_102BC784_10218DB0();
    if (flags & 1) UObject::operator delete(this, 476);
    return this;
}
