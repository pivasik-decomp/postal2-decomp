// --- repacked from Worker 6 w92 Batch 44 (0x1022E3C0) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C18C4[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

struct FModel1022E3C0 {
    char Pad[0x5c];
    int Num;
};
void __cdecl DoFoo1022E3C0(FModel1022E3C0*, int, int);
struct S1022E3C0 {
    void Call(FModel1022E3C0* M);
};
void S1022E3C0::Call(FModel1022E3C0* M) {
    try {
        if (M->Num > 0)
            DoFoo1022E3C0(M, 0, -1);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C18C4);
        throw;
    }
}
