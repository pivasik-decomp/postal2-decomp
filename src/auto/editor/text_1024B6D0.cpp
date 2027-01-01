// --- repacked from Worker 6 w92 Batch 38 (0x1024B6D0) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C8890[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
__declspec(dllimport) int __cdecl appStrcmp(const wchar_t* String1, const wchar_t* String2);
class __declspec(dllimport) FString {
public:
    const wchar_t* operator*() const;
    FString& operator=(const wchar_t* Other);
};
class __declspec(dllimport) UObject {
public:
    void SetFlags(unsigned int NewFlags);
};
struct UTextBuffer {
    char Pad[0x34];
    FString Text;
};
struct UClassObj : public UObject {
    char Pad[0x34];
    UTextBuffer* ScriptText;
};
UClassObj* __cdecl FindClass(int A, const wchar_t* Name, int B);

extern "C" void __stdcall SetScriptText(int Unused, const wchar_t* Name, const wchar_t* NewText) {
    try {
        UClassObj* Cls = FindClass(-1, Name, 0);
        if (Cls && Cls->ScriptText) {
            if (appStrcmp(*Cls->ScriptText->Text, NewText)) {
                Cls->ScriptText->Text = NewText;
                Cls->SetFlags(0x20);
            }
        }
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C8890);
        throw;
    }
}
