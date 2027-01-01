// --- repacked from Worker 6 w92 Batch 39 (0x1024B600) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C89DC[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

__declspec(dllimport) int __cdecl appAtoi(const wchar_t* Str);
struct Sub {
    char Pad[0x30];
    int Val;
};
struct Obj {
    char Pad[0x34];
    Sub* S;
};
Obj* __cdecl FindTarget(int Flags, const wchar_t* Name, int bExact);
extern "C" void __stdcall SetVal_1024B600(void* Unused, const wchar_t* Name, const wchar_t* ValStr) {
    try {
        Obj* O = FindTarget(-1, Name, 0);
        if (O) {
            Sub* S = O->S;
            if (S)
                S->Val = appAtoi(ValStr);
        }
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C89DC);
        throw;
    }
}
