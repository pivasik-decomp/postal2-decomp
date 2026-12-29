typedef int INT;
struct FArchive {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void CountBytes(void* InNum, INT InMax);
};
struct FArray {
    void* Data;
    INT ArrayNum;
    INT ArrayMax;
    void CountBytes(FArchive& Ar, INT ElementSize);
};
void FArray::CountBytes(FArchive& Ar, INT ElementSize) {
    Ar.CountBytes((void*)(ArrayNum * ElementSize), ArrayMax * ElementSize);
}
