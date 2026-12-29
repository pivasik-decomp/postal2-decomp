typedef int INT;
typedef unsigned char BYTE;
extern void appMemzero(void* Dest, INT Count);
struct FArray {
    void* Data;
    INT ArrayNum;
    INT ArrayMax;
    void Realloc(INT ElementSize);
    INT Add(INT Count, INT ElementSize) {
        INT Index = ArrayNum;
        if ((ArrayNum += Count) > ArrayMax) {
            ArrayMax = ArrayNum + 3 * ArrayNum / 8 + 32;
            Realloc(ElementSize);
        }
        return Index;
    }
    INT AddZeroed(INT ElementSize, INT n);
};
INT FArray::AddZeroed(INT ElementSize, INT n) {
    INT Index = Add(n, ElementSize);
    appMemzero((BYTE*)Data + Index * ElementSize, n * ElementSize);
    return Index;
}
