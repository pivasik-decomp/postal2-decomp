// --- repacked from Worker 6 w92 Batch 36 (0x10274FB0) ---
extern "C" char D_102BAF48[];
extern "C" char D_102D10A8[];
extern "C" char D_102D10C4[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
__declspec(dllimport) int __cdecl appSprintf(wchar_t* Dest, const wchar_t* Fmt, ...);
struct FVector {
    float X, Y, Z;
};

extern "C" wchar_t* __cdecl FormatVector(wchar_t* Dest, const FVector* V) {
    try {
        appSprintf(Dest, (const wchar_t*)D_102D10C4, V->X, V->Y, V->Z);
        return Dest;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102D10A8);
        throw;
    }
}
