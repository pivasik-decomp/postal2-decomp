// --- repacked from Worker 6 w92 Batch 45 (0x10706BB0) ---
extern "C" char D_10726098[];
extern "C" char D_10726098[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

int __cdecl Get10706BB0(int a, int* out);
void __cdecl Set10706BB0(int* out, int flag);
int __cdecl F10706BB0(int a) {
    try {
        int x;
        if (Get10706BB0(a, &x))
            Set10706BB0(&x, 0);
        return x;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_10726098, (const wchar_t*)D_10726098);
        throw;
    }
}
