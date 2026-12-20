/* 1 function from 0x10704470 to 0x107044E4, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_10720E24_10704470::func_10704470(unsigned flags) {
    this->Native_10720E24_10704470::~Native_10720E24_10704470();
    if (flags & 1) UObject::operator delete(this, 644);
    return this;
}
