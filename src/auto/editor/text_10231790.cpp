// --- repacked from Worker 6 w92 Batch 34 (0x10231790) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C1CCC[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
struct AActor {
    char Pad[0x240];
    unsigned int Flags;
};
struct ULevel {
    char Pad[0x2c];
    AActor** Actors;
};
struct FActorIterator {
    ULevel* Level;
    int Index;
    FActorIterator(ULevel* InLevel);
    void operator++();
};
struct UEditorV {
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
    virtual void VF0();
    virtual void NoteSelectionChange(ULevel* Level);
    virtual void VF8(); virtual void VFC();
    virtual void V100(); virtual void V104(); virtual void V108(); virtual void V10C();
    virtual void V110(); virtual void V114(); virtual void V118(); virtual void V11C();
    virtual void V120(); virtual void V124(); virtual void V128(); virtual void V12C();
    virtual void SelectActor(ULevel* Level, AActor* Actor, int bSelect, int bNotify);
};
extern "C" UEditorV* D_10340430;
typedef int (__cdecl *FilterFn)(AActor* Actor, void* Ctx);

extern "C" void __cdecl func_10231790(ULevel* Level, FilterFn Fn, void* Ctx) {
    try {
        for (FActorIterator It(Level); It.Level; ++It) {
            AActor* Actor = It.Level->Actors[It.Index];
            if (Fn(Actor, Ctx)) {
                if (!(Actor->Flags & 0x200)) {
                    D_10340430->SelectActor(Level, Actor, 1, 0);
                }
            } else {
                if (Actor->Flags & 0x200) {
                    D_10340430->SelectActor(Level, Actor, 0, 0);
                }
            }
        }
        D_10340430->NoteSelectionChange(Level);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C1CCC);
        throw;
    }
}
