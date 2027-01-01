// --- repacked from Worker 6 w92 Batch 37 (0x102335C0) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C1DCC[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
void __cdecl EnumActorsCallback(void* A);
void __cdecl EnumActors(void* Level, void (*Cb)(void*), int Flag);
struct ULevel {
    char Pad[0x2c];
    void** Data;
};
struct FActorIter {
    ULevel* Level;
    int Index;
    FActorIter(void* InLevel);
    void Advance();
};
struct UEditorEngine {
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03();
    virtual void V04(); virtual void V05(); virtual void V06(); virtual void V07();
    virtual void V08(); virtual void V09(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15();
    virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19();
    virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23();
    virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27();
    virtual void V28(); virtual void V29(); virtual void V30(); virtual void V31();
    virtual void V32(); virtual void V33(); virtual void V34(); virtual void V35();
    virtual void V36(); virtual void V37(); virtual void V38(); virtual void V39();
    virtual void V40(); virtual void V41(); virtual void V42(); virtual void V43();
    virtual void V44(); virtual void V45(); virtual void V46(); virtual void V47();
    virtual void V48(); virtual void V49(); virtual void V50(); virtual void V51();
    virtual void V52(); virtual void V53(); virtual void V54(); virtual void V55();
    virtual void V56(); virtual void V57(); virtual void V58(); virtual void V59();
    virtual void V60(); virtual void V61(); virtual void V62(); virtual void V63();
    virtual void V64(); virtual void V65(); virtual void V66(); virtual void V67();
    virtual void V68(); virtual void V69(); virtual void V70(); virtual void V71();
    virtual void V72(); virtual void V73(); virtual void V74(); virtual void V75();
    virtual void SelectActor(void* Level, void* Actor, int bSelect, int bNotify); // 0x130
    void SelectNoneAndLast(void* Level);
};

void UEditorEngine::SelectNoneAndLast(void* Level) {
    try {
        EnumActors(Level, &EnumActorsCallback, 0);
        void* Last = 0;
        for (FActorIter It(Level); It.Level; It.Advance())
            Last = It.Level->Data[It.Index];
        if (Last)
            SelectActor(Level, Last, 1, 1);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C1DCC);
        throw;
    }
}
