// --- repacked from Worker 6 w92 Batch 43 (0x10240B70) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C18C4[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
struct S10240B70 { int F(int,int,int,int,int,int); };
int S10240B70::F(int,int,int,int,int,int) {
    try {
        return 0;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C18C4);
        throw;
    }
}
