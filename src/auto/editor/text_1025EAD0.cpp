// Worker 6 Batch 32 — postal2 editor/0x1025EAD0 (100.0% byte+reloc, VS2013 RTM /O2 /W3 /EHa /Oy- /GS, trailing_cc_optional: true)
extern "C" char D_102BAF48[];
extern "C" char D_102CCAE0[];
extern "C" char D_102CCB2C[];
extern "C" char D_102CCB38[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
__declspec(dllimport) int __cdecl ParseCommand(const wchar_t** Stream, const wchar_t* Match);
class URenderDevice;
class __declspec(dllimport) UModel {
public:
    void ClearRenderData(URenderDevice* RenDev);
};
struct ULevel {
    char Pad[0x8c];
    UModel* Model;
};
struct UTrans {
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0C();
    virtual void V10(); virtual void V14(); virtual void V18(); virtual void V1C();
    virtual void V20(); virtual void V24(); virtual void V28(); virtual void V2C();
    virtual void V30(); virtual void V34(); virtual void V38(); virtual void V3C();
    virtual void V40(); virtual void V44(); virtual void V48(); virtual void V4C();
    virtual void V50(); virtual void V54(); virtual void V58(); virtual void V5C();
    virtual void V60(); virtual void V64(); virtual void V68(); virtual void V6C();
    virtual void V70(); virtual void V74(); virtual void V78(); virtual void V7C();
    virtual int Undo();
    virtual int Redo();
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
    virtual void VE0(); virtual void VE4(); virtual void VE8(); virtual void VEC(ULevel* Level);
    char Pad[0x34];
    URenderDevice* RenDev;
    char Pad2[0xd4];
    ULevel* Level;
    char Pad3[0x14];
    UTrans* Trans;
    int func_1025EAD0(const wchar_t* Str, void* Ar);
};

int UEditorEngine::func_1025EAD0(const wchar_t* Str, void* Ar) {
    try {
        if (ParseCommand(&Str, (const wchar_t*)D_102CCB2C)) {
            if (Trans->Undo()) {
                Level->Model->ClearRenderData(RenDev);
                VEC(Level);
            }
            return 1;
        }
        if (ParseCommand(&Str, (const wchar_t*)D_102CCB38)) {
            if (Trans->Redo()) {
                Level->Model->ClearRenderData(RenDev);
                VEC(Level);
            }
            return 1;
        }
        return 0;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102CCAE0);
        throw;
    }
}
