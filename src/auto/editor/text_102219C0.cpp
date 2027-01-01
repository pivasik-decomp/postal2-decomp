// --- repacked from Worker 6 w92 Batch 42 (0x102219C0) ---
extern "C" char D_102BAF48[];
extern "C" char D_102BAF48[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

extern "C" char D_102BE2EC[];
extern "C" char D_102BAF44[];
class __declspec(dllimport) FString {
public:
    FString(const wchar_t* In);
    ~FString();
    int Len() const;
    FString Mid(int Start, int Count = 0x7fffffff) const;
    FString Left(int Count) const;
    int operator==(const wchar_t* Other) const;
    int A, B, C;
};
extern "C" FString __cdecl GetParent(const FString& In) {
    try {
        for (int i = In.Len() - 1; i >= 0; i--) {
            if (In.Mid(i, 1) == (const wchar_t*)D_102BE2EC)
                return In.Left(i);
        }
        return FString((const wchar_t*)D_102BAF44);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102BAF48);
        throw;
    }
}
