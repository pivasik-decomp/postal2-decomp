typedef int INT;
typedef unsigned char BYTE;
extern void appFailAssert(const char* Expr, const char* File, INT Line);
struct FArray {
    void* Data;
    INT ArrayNum;
    INT ArrayMax;
};
struct FBufferReader {
    BYTE Pad[0x3C];
    const FArray* ReaderData;
    INT ReaderPos;
    void Seek(INT InPos);
};
void FBufferReader::Seek(INT InPos) {
    if (InPos < 0)
        appFailAssert("InPos>=0", "UnArc.h", 0x61a);
    if (InPos > ReaderData->ArrayNum)
        appFailAssert("InPos<=ReaderData->Num()", "UnArc.h", 0x61b);
    ReaderPos = InPos;
}
