// --- repacked from Worker 6 w92 Batch 39 (0x10284360) ---
extern "C" char D_102BAF48[];
extern "C" char D_102D8998[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

struct S10284360 {
    char Pad[0x90];
    int Num;
    void PopOne();
    void PopAll();
};
void S10284360::PopAll() {
    try {
        int Target = Num;
        do {
            PopOne();
        } while (Num > Target);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102D8998);
        throw;
    }
}
