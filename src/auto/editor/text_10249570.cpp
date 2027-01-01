// --- repacked from Worker 6 w92 Batch 40 (0x10249570) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C899C[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

extern "C" char D_102BFAF4[];
class __declspec(dllimport) FOutputDevice {
public:
    void Logf(const wchar_t* Fmt, ...);
};
struct Sub {
    char Pad[0x30];
    int Val;
};
struct Obj {
    char Pad[0x34];
    Sub* S;
};
Obj* __cdecl FindTarget(int Flags, const wchar_t* Name, int bExact);
extern "C" void __stdcall LogVal_10249570(void* Unused, const wchar_t* Name, FOutputDevice* Ar) {
    try {
        Obj* O = FindTarget(-1, Name, 0);
        if (O) {
            Sub* S = O->S;
            if (S)
                Ar->Logf((const wchar_t*)D_102BFAF4, S->Val);
        }
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C899C);
        throw;
    }
}
