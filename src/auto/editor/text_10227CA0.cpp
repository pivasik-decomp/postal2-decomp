// --- repacked from Worker 6 w92 Batch 43 (0x10227CA0) ---
extern "C" char D_102BAF48[];
extern "C" char D_102BFBE4[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

class FArchive {};
struct FCompactIndex { int V; };
struct FPair10227CA0 { FCompactIndex A; FCompactIndex B; };
__declspec(dllimport) FArchive& __cdecl operator<<(FArchive& Ar, FCompactIndex& I);
FArchive& __cdecl Ser10227CA0(FArchive& Ar, FPair10227CA0& P) {
    try {
        return Ar << P.A << P.B;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102BFBE4);
        throw;
    }
}
