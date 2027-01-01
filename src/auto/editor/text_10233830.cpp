// --- repacked from Worker 6 w92 Batch 43 (0x10233830) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C18C4[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
void __cdecl DoFoo10233830(int, int);
struct S10233830 { void F(int); };
void S10233830::F(int a) {
    try {
        DoFoo10233830(a, 1);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C18C4);
        throw;
    }
}
