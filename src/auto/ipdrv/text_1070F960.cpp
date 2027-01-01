// --- repacked from src/auto/ipdrv/w87_1070F960.cpp (0x1070F960) ---
__declspec(dllimport) void __cdecl appFailAssert(const char*, const char*, int);
class FOutputDevice {
public:
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc();
    virtual void SetProgress(int Cur, int Max);
};
class FFeedbackContext : public FOutputDevice {};
extern __declspec(dllimport) FFeedbackContext* GWarn;
class FArchive {
public:
    virtual void v0();
    virtual void Serialize(void* V, int Length);
    virtual void v8(); virtual void vc(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual int Tell();
    virtual int TotalSize();
    virtual int AtEnd();
};
int __stdcall MtfEncode(FArchive& In, FArchive& Out) {
    try {
        unsigned char Table[256];
        for (int i = 0; i < 256; i++) Table[i] = (unsigned char)i;
        while (!In.AtEnd()) {
            GWarn->SetProgress(In.Tell(), In.TotalSize());
            unsigned char b;
            In.Serialize(&b, 1);
            int idx;
            for (idx = 0; idx < 256; idx++) {
                if (Table[idx] == b) break;
            }
            if (idx >= 256) appFailAssert("idx<256", "f", 0x17c);
            unsigned char outByte = (unsigned char)idx;
            Out.Serialize(&outByte, 1);
            for (int j = idx; j > 0; j--) Table[j] = Table[j - 1];
            Table[0] = b;
        }
        return 0;
    } catch (wchar_t* Err) { throw Err; }
}
