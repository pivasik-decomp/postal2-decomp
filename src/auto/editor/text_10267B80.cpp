// --- repacked from Worker 6 w92 Batch 42 (0x10267B80) ---
extern "C" char D_102BAF48[];
extern "C" char D_102CEDBC[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

extern "C" char D_102CEAA8[];
extern "C" char D_102CEDEC[];
__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
class __declspec(dllimport) FString {
public:
    FString& operator=(const wchar_t* Str);
    int A, B, C;
};
struct FTransArr {
    int A, B, C;
    void Empty(int Slack);
};
struct UTrans10267B80 {
    char Pad[0x28];
    FTransArr Buffer;
    int UndoCount;
    FString Reason;
    int ActiveCount;
    int Pad2;
    int Field4C;
    void Check();
    void Reset(const wchar_t* Reason);
};
void UTrans10267B80::Reset(const wchar_t* InReason) {
    try {
        Check();
        if (ActiveCount != 0)
            appFailAssert(D_102CEDEC, D_102CEAA8, 0x1b0);
        Buffer.Empty(0);
        UndoCount = 0;
        Reason = InReason;
        ActiveCount = 0;
        Field4C = 0;
        Check();
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102CEDBC);
        throw;
    }
}
