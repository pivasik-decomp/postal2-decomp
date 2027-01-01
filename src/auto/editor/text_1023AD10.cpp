// --- repacked from Worker 6 w92 Batch 41 (0x1023AD10) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C4844[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

class __declspec(dllimport) FString {
public:
    const wchar_t* operator*() const;
};
class __declspec(dllimport) FOutputDevice {
public:
    void Logf(const wchar_t* Fmt, ...);
};
struct Obj {
    char Pad[0x2c];
    FString Str;
};
Obj* __cdecl FindObj(void* A);
extern "C" int __stdcall func_1023AD10(void* A, int B, FOutputDevice* Ar, int D) {
    try {
        Obj* O = FindObj(A);
        Ar->Logf((const wchar_t*)D_102BAF48, *O->Str);
        return 1;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C4844);
        throw;
    }
}
