// --- repacked from Worker 6 w92 Batch 46 (0x11008360) ---
// --- repacked from Worker 6 w92 Batch 46 (0x11008360) ---
extern "C" char D_1104B774[];
extern "C" char D_1104CBB4[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

struct Cb11008360 { virtual void Fire(); };
struct W11008360 {
    char Pad[0x40];
    Cb11008360 Cb;
    int OnCommand(int a, unsigned int Cmd, int b);
};
int W11008360::OnCommand(int a, unsigned int Cmd, int b) {
    try {
        int hw = Cmd >> 16; if (hw == 0x300) { Cb.Fire(); return 1; }
        return 0;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_1104B774, (const wchar_t*)D_1104CBB4);
        throw;
    }
}
