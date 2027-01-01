// --- repacked from Worker 6 w92 Batch 43 (0x1024B490) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C18C4[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
struct S1024B490 { void F(int,int,int); };
void S1024B490::F(int,int,int) {
    try {

    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C18C4);
        throw;
    }
}
