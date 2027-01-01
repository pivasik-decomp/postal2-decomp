// --- repacked from Worker 6 w92 Batch 47 (0x11035B20) ---
typedef void* HWND;
extern "C" {
    extern const wchar_t D_1104B774[];
    extern const char D_1105C0C4[];
    void __stdcall func_1103DB1C(void*, const void*);
}
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);

extern "C" const wchar_t D_11055DB0[];
extern "C" const wchar_t D_1104DAFC[];
struct W35B20 {
    virtual void v0(); virtual void v1();
    virtual void v2(int);
    void __thiscall DoClose();
};
void __thiscall W35B20::DoClose() {
    try {
        v2(0);
        throw D_1104DAFC;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(D_1104B774, D_11055DB0);
        throw;
    }
}
