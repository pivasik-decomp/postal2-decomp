// --- repacked from Worker 6 w92 Batch 39 (0x10285A20) ---
extern "C" char D_102BAF48[];
extern "C" char D_102D2364[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

extern "C" char D_102D23A8[];
__declspec(dllimport) void __cdecl appThrowf(const wchar_t* Fmt, ...);
struct FAr {
    virtual void v0();
    virtual void Serialize(void* V, int Len);
};
struct FWriter {
    char Pad[0x1c];
    FAr Ar;
    void WriteByte(int Val, const wchar_t* Name);
};
void FWriter::WriteByte(int Val, const wchar_t* Name) {
    try {
        unsigned char B = (unsigned char)Val;
        if (B != Val)
            appThrowf((const wchar_t*)D_102D23A8, Name, Val);
        Ar.Serialize(&B, 1);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102D2364);
        throw;
    }
}
