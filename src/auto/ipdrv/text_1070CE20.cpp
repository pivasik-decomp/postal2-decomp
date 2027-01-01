// --- repacked from Worker 6 w92 Batch 45 (0x1070CE20) ---
extern "C" char D_10726098[];
extern "C" char D_10726098[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

class __declspec(dllimport) FString {
public:
    ~FString();
    int A, B, C;
};
FString __cdecl Make1070CE20(int Val, int Flag);
struct S1070CE20 {
    char Pad[0xb0];
    int Val;
    FString Get();
};
FString S1070CE20::Get() {
    try {
        return Make1070CE20(Val, 0);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_10726098, (const wchar_t*)D_10726098);
        throw;
    }
}
