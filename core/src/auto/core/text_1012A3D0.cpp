typedef unsigned char BYTE;
typedef int INT;
struct FArray { void* Data; INT ArrayNum; };
struct FBufferReader {
    BYTE Pad0[0x3C];
    FArray* ReaderData;
    INT ReaderPos;
    INT AtEnd();
};
INT FBufferReader::AtEnd() {
    return ReaderPos >= ReaderData->ArrayNum;
}
