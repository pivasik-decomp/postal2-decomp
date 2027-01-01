// --- repacked from Worker 6 w92 Batch 43 (0x1022ACD0) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C18C4[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

class __declspec(dllimport) FMemMark {
public:
    void Pop();
};
struct S1022ACD0 {
    char Pad[8];
    FMemMark M;
    void Pop();
};
void S1022ACD0::Pop() {
    try {
        M.Pop();
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C18C4);
        throw;
    }
}
