// --- repacked from Worker 6 w92 Batch 44 (0x10294520) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C18C4[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

extern "C" int D_103448F0;
struct S10294520 {
    int X;
    void Init();
};
void S10294520::Init() {
    try {
        if (!D_103448F0) {
            D_103448F0 = 1;
            X = 0;
        }
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C18C4);
        throw;
    }
}
