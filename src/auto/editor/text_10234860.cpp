// --- repacked from Worker 6 w92 Batch 39 (0x10234860) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C1830[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

class URenderDevice;
class __declspec(dllimport) UModel {
public:
    void ClearRenderData(URenderDevice* RenDev);
};
int __cdecl FlushMode(UModel* M, int Mode);
struct S10234860 {
    char Pad[0x38];
    URenderDevice* RenDev;
    void Clear(UModel* M);
};
void S10234860::Clear(UModel* M) {
    try {
        while (FlushMode(M, 0) > 0);
        M->ClearRenderData(RenDev);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C1830);
        throw;
    }
}
