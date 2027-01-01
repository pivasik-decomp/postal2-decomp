// --- repacked from Worker 6 w92 Batch 57 (0x1028D210) ---
extern "C" { extern const wchar_t D_102BAF48[]; extern const wchar_t D_102D9660[]; }
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
struct UObject {
    char pad[0x2c];
    UObject* Next;
};
struct Visitor {
    virtual void Visit(UObject*);
};
extern "C" void* __cdecl D_10202784(UObject*);
struct FIter {
    void* Base;
    UObject* Cur;
    FIter* __thiscall D_10201924(void* InClass);
    void __thiscall D_10202C4D();
};
extern "C" void __cdecl func_1028D210(Visitor* V, UObject* Obj) {
    try {
        V->Visit(Obj);
        void* Class = D_10202784(Obj);
        if (Class) {
            FIter It;
            for (It.D_10201924(Class); It.Cur && It.Base == Class; ) {
                UObject* O = It.Cur;
                func_1028D210(V, O);
                It.Cur = O->Next;
                It.D_10202C4D();
            }
        }
    } catch (wchar_t* Err) { throw Err; }
    catch (...) { appUnwindf(D_102BAF48, D_102D9660); throw; }
}
