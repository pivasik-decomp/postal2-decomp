// --- repacked from Worker 6 w92 Batch 41 (0x102498C0) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C87CC[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

class __declspec(dllimport) FString {
public:
    int Len() const;
    const wchar_t* operator*() const;
};
class __declspec(dllimport) FOutputDevice {
public:
    void Log(const wchar_t* S);
};
struct Obj {
    char Pad[0x34];
    FString Str;
};
Obj* __cdecl FindTarget(int Flags, const wchar_t* Name, int bExact);
extern "C" void __stdcall LogStr(void* Unused, const wchar_t* Name, FOutputDevice* Ar) {
    try {
        Obj* O = FindTarget(-1, Name, 0);
        if (O && O->Str.Len())
            Ar->Log(*O->Str);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C87CC);
        throw;
    }
}
