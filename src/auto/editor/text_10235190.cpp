// --- repacked from Worker 6 w92 Batch 36 (0x10235190) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C1AC8[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
struct URenderDevice;
struct FBspSurf {
    int Pad;
    unsigned int PolyFlags;
    char Pad2[0x38];
};
class __declspec(dllimport) UModel {
public:
    char Pad[0x98];
    FBspSurf* Data;
    int Num;
    void ModifySurf(int Index, int UpdateTexCoords);
    void ClearRenderData(URenderDevice* RenDev);
};
struct UEditorEngine {
    char Pad[0x38];
    URenderDevice* RenDev;
    void InvertSurfSelection(UModel* Model);
};

void UEditorEngine::InvertSurfSelection(UModel* Model) {
    try {
        for (int i = 0; i < Model->Num; i++) {
            FBspSurf& Surf = Model->Data[i];
            Model->ModifySurf(i, 0);
            Surf.PolyFlags ^= 0x02000000;
        }
        Model->ClearRenderData(RenDev);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C1AC8);
        throw;
    }
}
