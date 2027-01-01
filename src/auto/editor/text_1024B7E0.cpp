// --- repacked from Worker 6 w92 Batch 41 (0x1024B7E0) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C8800[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

class __declspec(dllimport) UObject {
public:
    void SetFlags(unsigned long F);
};
class __declspec(dllimport) FString {
public:
    void Empty();
};
class __declspec(dllimport) FOutputDevice {
public:
    void Log(const wchar_t* S);
};
struct Obj : public UObject {
    char Pad[0x28];
    FOutputDevice Out;
    char Pad2[0xb];
    FString Str;
};
Obj* __cdecl FindTarget(int Flags, const wchar_t* Name, int bExact);
extern "C" void __stdcall ClearAndLog(void* Unused, const wchar_t* Name, const wchar_t* Msg) {
    try {
        Obj* O = FindTarget(-1, Name, 0);
        if (O) {
            O->SetFlags(0x20);
            O->Str.Empty();
            O->Out.Log(Msg);
        }
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C8800);
        throw;
    }
}
