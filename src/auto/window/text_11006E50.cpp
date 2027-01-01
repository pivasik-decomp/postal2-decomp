// --- repacked from Worker 6 w92 Batch 50 (0x11006E50) ---
extern "C" { extern const wchar_t D_1104B774[]; extern const wchar_t D_1104BEB0[]; }
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
__declspec(dllimport) int GUnicodeOS;
extern "C" __declspec(dllimport) long __stdcall SendMessageW(void*, unsigned int, unsigned int, long);
extern "C" __declspec(dllimport) long __stdcall SendMessageA(void*, unsigned int, unsigned int, long);
struct TCITEM { unsigned int mask; unsigned int dwState; unsigned int dwStateMask; void* pszText; int cchTextMax; int iImage; long lParam; };
struct W {
    void* vtbl;
    void* hWnd;
    int __thiscall D_110019C9();
    int __thiscall Find(long val);
};
int __thiscall W::Find(long val) {
    try {
        TCITEM item;
        item.mask = 8;
        for (int i = 0; i < D_110019C9(); i++) {
            if (GUnicodeOS) SendMessageW(hWnd, 0x133c, i, (long)&item);
            else SendMessageA(hWnd, 0x133c, i, (long)&item);
            if (item.lParam == val)
                return i;
        }
        return -1;
    } catch (wchar_t* Err) { throw Err; }
    catch (...) { appUnwindf(D_1104B774, D_1104BEB0); throw; }
}
