// --- repacked from Worker 6 w92 Batch 45 (0x11008C60) ---
extern "C" char D_1104B7AC[];
extern "C" char D_1104B7AC[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

__declspec(dllimport) const wchar_t* __cdecl appPackage();
__declspec(dllimport) int __cdecl appSprintf(wchar_t* Dest, const wchar_t* Fmt, ...);
void __cdecl F11008C60(wchar_t* Buf, const wchar_t* Arg) {
    try {
        appSprintf(Buf, (const wchar_t*)D_1104B7AC, appPackage(), Arg);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_1104B7AC, (const wchar_t*)D_1104B7AC);
        throw;
    }
}
