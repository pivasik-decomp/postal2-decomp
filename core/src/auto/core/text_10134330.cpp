extern "C" void __cdecl func_10136730(void* Dst, const void* Src, int Size);
struct TArrayByte {
    unsigned char* Data; int ArrayNum; int ArrayMax;
    void __thiscall Realloc(int ElementSize);
    int Add(int n) {
        int i = ArrayNum;
        ArrayNum += n;
        if (ArrayNum > ArrayMax) {
            ArrayMax = ArrayNum + (3 * ArrayNum) / 8 + 32;
            Realloc(1);
        }
        return i;
    }
};
struct FBufferWriter {
    char Pad[0x3C];
    TArrayByte* Bytes;
    int Pos;
    void __thiscall Serialize(void* Data, int Num);
};
void __thiscall FBufferWriter::Serialize(void* Data, int Num) {
    if (Pos + Num > Bytes->ArrayNum)
        Bytes->Add(Pos + Num - Bytes->ArrayNum);
    func_10136730(&Bytes->Data[Pos], Data, Num);
    Pos += Num;
}
