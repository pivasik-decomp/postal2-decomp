typedef int INT;
typedef unsigned char BYTE;
extern void appMemmove(void* Dest, const void* Src, INT Count);
struct FArray {
    void* Data;
    INT ArrayNum;
    INT ArrayMax;
    void Realloc(INT ElementSize);
    void Shrink(INT ElementSize) {
        if ((3 * ArrayNum < 2 * ArrayMax || (ArrayMax - ArrayNum) * ElementSize >= 0x4000) && (ArrayMax - ArrayNum > 64 || !ArrayNum)) {
            ArrayMax = ArrayNum;
            Realloc(ElementSize);
        }
    }
    void Remove(INT Index, INT Count, INT ElementSize);
};
void FArray::Remove(INT Index, INT Count, INT ElementSize) {
    if (Count) {
        appMemmove((BYTE*)Data + Index * ElementSize,
                   (BYTE*)Data + (Index + Count) * ElementSize,
                   (ArrayNum - Index - Count) * ElementSize);
        ArrayNum -= Count;
        Shrink(ElementSize);
    }
}
