// --- repacked from Worker 6 w92 Batch 42 (0x102683E0) ---
extern "C" char D_102BAF48[];
extern "C" char D_102CF004[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

extern "C" char D_102CF034[];
class __declspec(dllimport) FOutputDevice {
public:
    void Logf(const wchar_t* Fmt, ...);
};
__declspec(dllimport) FOutputDevice* GLog;
struct FTransaction {
    int Pad;
    const wchar_t* GetTitle();
    char Pad2[0x1C];
    virtual void v0(); virtual void v1();
    virtual void Apply();
};
struct UTrans102683E0 {
    char Pad[0x24];
    FTransaction* Data;
    int Num;
    int Pad2;
    int UndoCount;
    void Check();
    void Finish();
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29();
    virtual int CanRedo(int* Str);
    int Redo();
};
int UTrans102683E0::Redo() {
    try {
        Check();
        if (!CanRedo(0))
            return 0;
        UndoCount++;
        FTransaction& Trans = Data[Num - UndoCount];
        GLog->Logf((const wchar_t*)D_102CF034, Trans.GetTitle());
        Trans.Apply();
        Finish();
        Check();
        return 1;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102CF004);
        throw;
    }
}
