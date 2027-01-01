// --- repacked from Worker 6 w92 Batch 39 (0x10249B30) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C8674[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

struct Helper {
    void DoWork(void* Level, int a, int b, int c);
};
extern "C" Helper D_1030B7D8;
struct UEd {
    char Pad[0x110];
    void* Level;
    void Forward(int a, int b, int c);
};
void UEd::Forward(int a, int b, int c) {
    try {
        D_1030B7D8.DoWork(Level, a, b, c);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C8674);
        throw;
    }
}
