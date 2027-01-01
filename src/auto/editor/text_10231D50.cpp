// --- repacked from Worker 6 w92 Batch 43 (0x10231D50) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C18C4[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
struct S10231D50 { void F(int,int,int); };
void S10231D50::F(int,int,int) {
    try {

    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C18C4);
        throw;
    }
}
