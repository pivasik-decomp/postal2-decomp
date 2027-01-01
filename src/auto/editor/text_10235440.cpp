// Worker 6 Batch 31 — postal2 editor/0x10235440 (100.0% byte+reloc, VS2013 RTM /O2 /W3 /EHa /Oy- /GS, trailing_cc_optional: true)
extern "C" char D_102BAF48[];
extern "C" char D_102C1498[];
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
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0C();
    virtual void V10(); virtual void V14(); virtual void V18(); virtual void V1C();
    virtual void V20(); virtual void V24(); virtual void V28(); virtual void V2C();
    virtual void V30(); virtual void V34(); virtual void V38(); virtual void V3C();
    virtual void V40(); virtual void V44(); virtual void V48(); virtual void V4C();
    virtual void V50(); virtual void V54(); virtual void V58(); virtual void V5C();
    virtual void V60(); virtual void V64(); virtual void V68(); virtual void V6C();
    virtual void V70(); virtual void V74(); virtual void V78(); virtual void V7C();
    virtual void V80(); virtual void V84(); virtual void V88(); virtual void V8C();
    virtual void V90(); virtual void V94(); virtual void V98(); virtual void V9C();
    virtual void VA0(); virtual void VA4(); virtual void VA8(); virtual void VAC();
    virtual void VB0(); virtual void VB4(); virtual void VB8(); virtual void VBC();
    virtual void VC0(); virtual void VC4(); virtual void VC8(); virtual void VCC();
    virtual void VD0(); virtual void VD4(); virtual void VD8(); virtual void VDC();
    virtual void VE0(); virtual void VE4(); virtual void VE8(); virtual void VEC();
    virtual void VF0(); virtual void VF4(); virtual void VF8(); virtual void VFC();
    virtual void V100(); virtual void V104(); virtual void V108(); virtual void V10C();
    virtual void V110(); virtual void V114(); virtual void V118();
    virtual void V11C(UModel* Model, int iSurf, int bFlag);
    char Pad[0x34];
    URenderDevice* RenDev;
    void func_10235440(UModel* Model, unsigned int SetFlags, unsigned int ClearFlags, int bSelected, int bNotify);
};

void UEditorEngine::func_10235440(UModel* Model, unsigned int SetFlags, unsigned int ClearFlags, int bSelected, int bNotify) {
    try {
        for (int i = 0; i < Model->SurfsNum; i++) {
            FBspSurf* Surf = &Model->Surfs[i];
            if (!bSelected || (Surf->PolyFlags & 0x2000000)) {
                unsigned int NewFlags = (Surf->PolyFlags & ~ClearFlags) | SetFlags;
                if (NewFlags != Surf->PolyFlags) {
                    Model->ModifySurf(i, bNotify);
                    Surf->PolyFlags = NewFlags;
                    if (bNotify) {
                        V11C(Model, i, 0);
                    }
                }
            }
        }
        Model->ClearRenderData(RenDev);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C1498);
        throw;
    }
}
