struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
};
struct FBufferReader {
    unsigned char Pad[0x3C];
    const FArray* ReaderData;
    int TotalSize();
};
int FBufferReader::TotalSize() {
    return ReaderData->ArrayNum;
}
