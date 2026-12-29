
extern "C" void __cdecl appMemcpy_5820(void* Dest, const void* Src, int Count);
class MyArchW5820 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18();
    virtual void Flush();
    char Pad[0x44 - 4];
    int Pos;
    int BufferCount;
    unsigned char Buffer[4096];
    void Serialize(void* V, int Length);
};
void MyArchW5820::Serialize(void* V, int Length) {
    Pos += Length;
    int Copy;
    while (Length > (Copy = sizeof(Buffer) - BufferCount)) {
        appMemcpy_5820(Buffer + BufferCount, V, Copy);
        BufferCount += Copy;
        Length -= Copy;
        V = (unsigned char*)V + Copy;
        Flush();
    }
    if (Length) {
        appMemcpy_5820(Buffer + BufferCount, V, Length);
        BufferCount += Length;
    }
}
