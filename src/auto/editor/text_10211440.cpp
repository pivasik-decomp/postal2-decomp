/* 1 function from 0x10211440 to 0x102114B1, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102B9F74_10211440::func_10211440(unsigned flags) {
    this->Native_102B9F74_10211440::~Native_102B9F74_10211440();
    if (flags & 1) UObject::operator delete(this, 64);
    return this;
}
