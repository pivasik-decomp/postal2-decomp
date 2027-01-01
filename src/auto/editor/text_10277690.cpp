// --- repacked from Worker 6 w92 Batch 40 (0x10277690) ---
extern "C" char D_102BAF48[];
extern "C" char D_102D53A0[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

extern "C" char D_102D202C[];
extern "C" char D_102D53E8[];
__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
extern "C" void __stdcall CheckNonNull(void* P) {
    try {
        if (!P)
            appFailAssert(D_102D53E8, D_102D202C, 0xb59);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102D53A0);
        throw;
    }
}
