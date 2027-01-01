// --- repacked from Worker 6 w92 Batch 43 (0x10267550) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C18C4[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

class __declspec(dllimport) FString {
public:
    const wchar_t* operator*() const;
    int A, B, C;
};
struct S10267550 {
    char Pad[0x10];
    FString Str;
    const wchar_t* GetTitle();
};
const wchar_t* S10267550::GetTitle() {
    try {
        return *Str;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C18C4);
        throw;
    }
}
