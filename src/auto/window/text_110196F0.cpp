// --- repacked from Worker 6 w92 Batch 45 (0x110196F0) ---
extern "C" char D_1104B7AC[];
extern "C" char D_11050BD4[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

extern "C" char D_1104B73C[];
class __declspec(dllimport) FString {
public:
    FString(const wchar_t* In);
    ~FString();
    int A, B, C;
};
struct W110196F0 {
    FString Get();
};
FString W110196F0::Get() {
    try {
        return FString((const wchar_t*)D_1104B73C);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_1104B7AC, (const wchar_t*)D_11050BD4);
        throw;
    }
}
