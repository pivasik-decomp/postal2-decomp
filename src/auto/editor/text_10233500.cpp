// --- repacked from Worker 6 w92 Batch 43 (0x10233500) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C18C4[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
void __cdecl Cb10233500(int);
void __cdecl DoOp10233500(int, void(__cdecl*)(int), int);
struct S10233500 { void F(int, int); };
void S10233500::F(int a, int b) {
    try {
        DoOp10233500(a, Cb10233500, b);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C18C4);
        throw;
    }
}
