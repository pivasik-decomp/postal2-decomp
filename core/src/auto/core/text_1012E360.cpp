typedef int INT;
typedef unsigned char BYTE;
extern void appMemmove(void* Dest, const void* Src, INT Count);
extern void appMemzero(void* Dest, INT Count);
struct FArray {
    void* Data;
    INT ArrayNum;
    INT ArrayMax;
    void Realloc(INT ElementSize);
    void Insert(INT Index, INT Count, INT ElementSize) {
        INT OldNum = ArrayNum;
        if ((ArrayNum += Count) > ArrayMax) {
            ArrayMax = ArrayNum + 3 * ArrayNum / 8 + 32;
            Realloc(ElementSize);
        }
        appMemmove((BYTE*)Data + (Index + Count) * ElementSize,
                   (BYTE*)Data + Index * ElementSize,
                   (OldNum - Index) * ElementSize);
    }
    void InsertZeroed(INT Index, INT Count, INT ElementSize);
};
void FArray::InsertZeroed(INT Index, INT Count, INT ElementSize) {
    Insert(Index, Count, ElementSize);
    appMemzero((BYTE*)Data + Index * ElementSize, Count * ElementSize);
}
