// Worker 6 Batch 31 — postal2 editor/0x102344B0 (100.0% byte+reloc, VS2013 RTM /O2 /W3 /EHa /Oy- /GS, trailing_cc_optional: true)
extern "C" char D_102BAF48[];
extern "C" char D_102C1B64[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
class URenderDevice;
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
    void ClearRenderData(URenderDevice* RenDev);
};
struct UEditorEngine {
    char Pad[0x38];
    URenderDevice* RenDev;
    void func_102344B0(UModel* Model);
};

void UEditorEngine::func_102344B0(UModel* Model) {
    try {
        for (int i = 0; i < Model->SurfsNum; i++) {
            FBspSurf* Surf = &Model->Surfs[i];
            if (Surf->PolyFlags & 0x1000000) {
                if (!(Surf->PolyFlags & 0x2000000)) {
                    Model->ModifySurf(i, 0);
                    Surf->PolyFlags |= 0x2000000;
                }
            } else {
                if (Surf->PolyFlags & 0x2000000) {
                    Model->ModifySurf(i, 0);
                    Surf->PolyFlags &= ~0x2000000;
                }
            }
        }
        Model->ClearRenderData(RenDev);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C1B64);
        throw;
    }
}
