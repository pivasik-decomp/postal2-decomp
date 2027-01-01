// --- repacked from Worker 6 w92 Batch 38 (0x10248510) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C8344[];
extern "C" char D_102C862C[];
extern "C" char D_102C8664[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
__declspec(dllimport) extern int GIsRunning;
class __declspec(dllimport) UObject {
public:
    static void CollectGarbage(unsigned int KeepFlags);
};
struct USub {
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03();
    virtual void V04(); virtual void V05(); virtual void V06(); virtual void V07();
    virtual void V08(); virtual void V09(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15();
    virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19();
    virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23();
    virtual void V24(); virtual void V25();
    virtual void Cleanup(void* Level); // 0x68
};
struct UEditorEngine {
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03();
    virtual void V04(); virtual void V05(); virtual void V06(); virtual void V07();
    virtual void V08(); virtual void V09(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15();
    virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19();
    virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23();
    virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27();
    virtual void V28(); virtual void V29(); virtual void V30();
    virtual void Flush(int A); // 0x7c
    virtual void V32(); virtual void V33(); virtual void V34(); virtual void V35();
    virtual void V36(); virtual void V37(); virtual void V38(); virtual void V39();
    virtual void V40(); virtual void V41(); virtual void V42(); virtual void V43();
    virtual void V44(); virtual void V45(); virtual void V46(); virtual void V47();
    virtual void V48(); virtual void V49(); virtual void V50(); virtual void V51();
    virtual void V52(); virtual void V53(); virtual void V54(); virtual void V55();
    virtual void V56(); virtual void V57(); virtual void V58();
    virtual void ResetSound(void* Level); // 0xec
    char Pad[0x10c];
    void* Level; // 0x110
    char Pad2[0x14];
    USub* Sub; // 0x128
    char Pad3[0x44];
    unsigned int Flags; // 0x170
    void Cleanse(int Redraw, const wchar_t* Reason);
};

void UEditorEngine::Cleanse(int Redraw, const wchar_t* Reason) {
    try {
        if (!Reason)
            appFailAssert(D_102C8664, D_102C8344, 0x10f);
        if (GIsRunning && !(Flags & 2)) {
            UObject::CollectGarbage(0x04080000);
            Sub->Cleanup((void*)Reason);
            Flush(0);
            if (Redraw)
                ResetSound(Level);
        }
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C862C);
        throw;
    }
}
