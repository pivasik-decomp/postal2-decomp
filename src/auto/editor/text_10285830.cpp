
class __declspec(dllimport) FArchive {
public:
    virtual ~FArchive();
    virtual void Serialize(void* V, int Length);
    FArchive& ByteOrderSerialize(void* V, int Length);
};
struct FScriptCompiler {
    int pad00[7];        // 0x00..0x1b
    FArchive Ar;         // 0x1c
    int pad20[0x13];     // 0x20..0x6b
    int InputLine;       // 0x6c
    char pad70[0x9024 - 0x70];
    int bEmitLineNum;    // 0x9024
    void EmitLineNumber();
};
void FScriptCompiler::EmitLineNumber() {
    if (bEmitLineNum) {
        unsigned char Token = 0x15;
        int Line = (unsigned short)InputLine;
        Ar.Serialize(&Token, 1);
        Ar.ByteOrderSerialize(&Line, 2);
    }
}
