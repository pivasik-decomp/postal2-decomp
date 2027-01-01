// --- repacked from Worker 6 w92 Batch 57 (0x10289CC0) ---
extern "C" { extern const wchar_t D_102BAF48[]; extern const wchar_t D_102D9008[]; }
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
struct UObject {
    char pad[0x2c];
    UObject* Next;
    char pad2[0x40];
    unsigned int Flags;
    unsigned short s74;
    unsigned short s76;
};
extern "C" UObject* __cdecl D_10201EF1(void*);
extern "C" void __cdecl D_10201F3C(void*, UObject*);
struct FIter {
    void* Base;
    UObject* Cur;
    FIter* __thiscall D_10202982(void* InClass);
    void __thiscall D_102011B3();
};
extern "C" void __cdecl func_10289CC0(void* Arg, void* Class) {
    try {
        UObject* Root = D_10201EF1(Class);
        if (Root) {
            Root->Flags &= 0xffffff3f;
            Root->s76 = 0xffffu;
        }
        FIter It;
        for (It.D_10202982(Class); It.Cur && It.Base == Class; ) {
            UObject* O = It.Cur;
            D_10201F3C(Arg, O);
            It.Cur = O->Next;
            It.D_102011B3();
        }
    } catch (wchar_t* Err) { throw Err; }
    catch (...) { appUnwindf(D_102BAF48, D_102D9008); throw; }
}
