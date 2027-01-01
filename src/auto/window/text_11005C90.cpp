// --- repacked from Worker 6 w92 Batch 45 (0x11005C90) ---
extern "C" char D_1104B7AC[];
extern "C" char D_1104C11C[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

extern "C" __declspec(dllimport) int __stdcall DestroyWindow(void* hWnd);
struct WItem11005C90 {
    void* hWnd;
    virtual void v0();
    virtual ~WItem11005C90();
};
struct W11005C90 {
    char Pad[0x48];
    WItem11005C90** Data;
    int Num;
    void Clear();
};
void W11005C90::Clear() {
    try {
        for (int i = 0; i < Num; i++) {
            DestroyWindow(Data[i]->hWnd);
            if (Data[i])
                delete Data[i];
        }
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_1104B7AC, (const wchar_t*)D_1104C11C);
        throw;
    }
}
