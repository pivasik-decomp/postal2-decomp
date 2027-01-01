// --- repacked from Worker 6 w92 Batch 43 (0x102336C0) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C18C4[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
void __cdecl Cb102336C0(int);
void __cdecl DoOp102336C0(int, void(__cdecl*)(int), int);
struct S102336C0 { void F(int, int); };
void S102336C0::F(int a, int b) {
    try {
        DoOp102336C0(a, Cb102336C0, b);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C18C4);
        throw;
    }
}
