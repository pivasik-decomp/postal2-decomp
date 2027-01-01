// --- repacked from Worker 6 w92 Batch 37 (0x10266A20) ---
extern "C" char D_102BAF48[];
extern "C" char D_102CEF58[];
extern "C" char D_102CEF90[];
extern "C" char D_102CEFDC[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
class __declspec(dllimport) FString {
public:
    FString& operator=(const wchar_t* Other);
};
struct FCheckObj {
    char Pad[0x34];
    int IsValid;
    char Pad2[0xc];
    int HasError;
    void Update();
    int Validate(FString* OutErr);
};

int FCheckObj::Validate(FString* OutErr) {
    try {
        Update();
        if (HasError) {
            if (OutErr)
                *OutErr = (const wchar_t*)D_102CEF90;
            return 0;
        }
        if (!IsValid) {
            if (OutErr)
                *OutErr = (const wchar_t*)D_102CEFDC;
            return 0;
        }
        return 1;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102CEF58);
        throw;
    }
}
