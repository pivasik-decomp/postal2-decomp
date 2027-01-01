// --- repacked from Worker 6 w92 Batch 43 (0x10233780) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C18C4[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
void __cdecl DoFoo10233780(int, int);
struct S10233780 { void F(int); };
void S10233780::F(int a) {
    try {
        DoFoo10233780(a, 0);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C18C4);
        throw;
    }
}
