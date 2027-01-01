// --- repacked from Worker 6 w92 Batch 40 (0x102349F0) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C1888[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

class URenderDevice;
class __declspec(dllimport) UModel {
public:
    void ClearRenderData(URenderDevice* RenDev);
};
void __cdecl PreFlush(UModel* M);
int __cdecl FlushMode(UModel* M, int Mode);
struct S102349F0 {
    char Pad[0x38];
    URenderDevice* RenDev;
    void Clear(UModel* M);
};
void S102349F0::Clear(UModel* M) {
    try {
        PreFlush(M);
        while (FlushMode(M, 1) > 0);
        M->ClearRenderData(RenDev);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C1888);
        throw;
    }
}
