// --- repacked from Worker 6 w92 Batch 33 (0x10234380) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C1B18[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
struct FBspSurf {
    char Pad[0x4];
    unsigned int PolyFlags;
    char Pad2[0x38];
};
class __declspec(dllimport) UModel {
public:
    char Pad[0x98];
    FBspSurf* Surfs;
    int SurfsNum;
    void ModifySurf(int Index, int UpdateMaster);
};

extern "C" void __stdcall func_10234380(UModel* Model) {
    try {
        for (int i = 0; i < Model->SurfsNum; i++) {
            FBspSurf* Surf = &Model->Surfs[i];
            if (Surf->PolyFlags & 0x2000000) {
                if (!(Surf->PolyFlags & 0x1000000)) {
                    Model->ModifySurf(i, 0);
                    Surf->PolyFlags |= 0x1000000;
                }
            } else {
                if (Surf->PolyFlags & 0x1000000) {
                    Model->ModifySurf(i, 0);
                    Surf->PolyFlags &= ~0x1000000;
                }
            }
        }
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C1B18);
        throw;
    }
}
