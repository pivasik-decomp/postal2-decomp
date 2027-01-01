// --- repacked from Worker 6 w92 Batch 34 (0x10270AD0) ---
extern "C" char D_102BAF48[];
extern "C" char D_102D0AF8[];
extern "C" char D_102D0920[];
extern "C" char D_102D0B24[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
struct FSub70AD0 {
    int HasItem(void* Item);
};
struct FHolder70AD0 {
    char Pad[0x10];
    void** Items;
    int ItemsNum;
    char Pad2[0x4];
    FSub70AD0** Subs;
    int SubsNum;
    int func_10270AD0();
};

int FHolder70AD0::func_10270AD0() {
    try {
        for (int i = 0; i < ItemsNum; i++) {
            int Count = 0;
            for (int j = 0; j < SubsNum; j++) {
                if (Subs[j]->HasItem(Items[i])) {
                    Count++;
                }
            }
            if (Count <= 0) {
                appFailAssert(D_102D0B24, D_102D0920, 0x1e1);
            }
            if (Count == 1) {
                return Count;
            }
        }
        return 0;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102D0AF8);
        throw;
    }
}
