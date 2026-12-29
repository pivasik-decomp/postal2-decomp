typedef unsigned char BYTE;
typedef unsigned long SIZE_T;
struct FArchiveCountMem {
    BYTE Pad0[0x3C];
    SIZE_T Num;
    SIZE_T Max;
    void CountBytes(SIZE_T InNum, SIZE_T InMax);
};
void FArchiveCountMem::CountBytes(SIZE_T InNum, SIZE_T InMax) {
    Num += InNum;
    Max += InMax;
}
