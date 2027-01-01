// --- repacked from Worker 6 w92 Batch 43 (0x102408A0) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C18C4[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
struct S102408A0 { int F(int,int,int,int,int,int); };
int S102408A0::F(int,int,int,int,int,int) {
    try {
        return 0;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C18C4);
        throw;
    }
}
