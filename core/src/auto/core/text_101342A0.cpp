extern "C" void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
extern "C" void __cdecl appMemcpy(void* Dest, const void* Src, int Count);

struct TArrayByte {
    unsigned char* Data;
    int ArrayNum;
    int ArrayMax;
};

struct FBufferReader {
    char pad[0x3c];
    TArrayByte& Array;
    int Pos;
    void Serialize(void* Data, int Num);
};

void FBufferReader::Serialize(void* Data, int Num) {
    if (Pos < 0)
        appFailAssert("Pos>=0", "UnArc.h", 0x60b);
    if (Pos + Num > Array.ArrayNum)
        appFailAssert("Pos+Num<=Array.Num()", "UnArc.h", 0x60c);
    appMemcpy(Data, &Array.Data[Pos], Num);
    Pos += Num;
}
