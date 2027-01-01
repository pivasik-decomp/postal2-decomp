// --- repacked from Worker 6 w92 Batch 45 (0x10717350) ---
extern "C" char D_10726098[];
extern "C" char D_10725BC4[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
class __declspec(dllimport) FString {
public:
    ~FString();
    int A, B, C;
};
struct Arg10717350 { int Pad; int Val; };
FString __cdecl Make10717350(int Val, int Flag);
struct S10717350 {
    FString Get(Arg10717350* Arg);
};
FString S10717350::Get(Arg10717350* Arg) {
    try {
        return Make10717350(Arg->Val, 0);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_10726098, (const wchar_t*)D_10725BC4);
        throw;
    }
}
