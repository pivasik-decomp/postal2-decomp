extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct FMask {
    unsigned int Bits[8];
    FMask operator|=(const FMask& Other);
};
FMask FMask::operator|=(const FMask& Other) {
    unsigned int* p = Bits;
    const unsigned int* q = Other.Bits;
    for (int i = 0; i < 8; i++) {
        *p++ |= *q++;
        _ReadWriteBarrier();
    }
    return *this;
}
