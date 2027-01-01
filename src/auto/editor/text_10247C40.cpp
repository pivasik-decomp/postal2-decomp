// --- repacked from Worker 6 w92 Batch 57 (0x10247C40) ---
extern "C" { extern const wchar_t D_102BAF48[]; extern const wchar_t D_102C91B4[]; }
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
__declspec(dllimport) int __cdecl appStricmp(const wchar_t*, const wchar_t*);
struct UObject {
    char pad[0x2c];
    UObject* Next;
    __declspec(dllimport) const wchar_t* __thiscall GetName() const;
};
struct FIter {
    void* Base;
    UObject* Cur;
    FIter* __thiscall D_10201B54(void* InClass);
    void __thiscall D_10203378();
};
extern "C" UObject* __cdecl func_10247C40(void* Class, const wchar_t* Name) {
    try {
        FIter It;
        for (It.D_10201B54(Class); It.Cur; ) {
            UObject* O = It.Cur;
            if (appStricmp(O->GetName(), Name) == 0)
                return O;
            It.Cur = O->Next;
            It.D_10203378();
        }
        return 0;
    } catch (wchar_t* Err) { throw Err; }
    catch (...) { appUnwindf(D_102BAF48, D_102C91B4); throw; }
}
