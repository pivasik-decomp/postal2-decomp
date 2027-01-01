// --- repacked from Worker 6 w92 Batch 37 (0x10249650) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C8854[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
class __declspec(dllimport) FString {
public:
    int Len() const;
    const wchar_t* operator*() const;
};
class __declspec(dllimport) FOutputDevice {
public:
    void Log(const wchar_t* Str);
};
struct UTextBuffer {
    char Pad[0x34];
    FString Text;
};
struct UClassObj {
    char Pad[0x34];
    UTextBuffer* ScriptText;
};
UClassObj* __cdecl FindClass(int A, const wchar_t* Name, int B);

extern "C" void __stdcall DumpScriptText(int Unused, const wchar_t* Name, FOutputDevice* Ar) {
    try {
        UClassObj* Cls = FindClass(-1, Name, 0);
        if (Cls && Cls->ScriptText) {
            FString& S = Cls->ScriptText->Text;
            if (S.Len())
                Ar->Log(*S);
        }
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C8854);
        throw;
    }
}
