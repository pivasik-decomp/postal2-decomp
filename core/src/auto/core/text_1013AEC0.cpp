typedef unsigned long DWORD;
struct FBitReader {
    virtual void V0(); virtual void V1(); virtual void V2();
    virtual void SerializeInt(DWORD& Value, DWORD Max);
    DWORD ReadInt(DWORD Max);
};
DWORD FBitReader::ReadInt(DWORD Max) {
    DWORD Value = 0;
    SerializeInt(Value, Max);
    return Value;
}
