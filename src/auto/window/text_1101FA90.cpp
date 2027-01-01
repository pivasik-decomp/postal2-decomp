// --- repacked from Worker 6 w92 Batch 52 (0x1101FA90) ---
extern "C" { extern const wchar_t D_1104B774[]; extern const wchar_t D_11051908[]; }
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
struct UClass;
struct UObject { __declspec(dllimport) static void __cdecl ResetConfig(UClass*); };
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(void*, const void*, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(void*);
struct WOwner { char pad[0x48]; void* hWnd; };
struct W {
    int pad0;
    WOwner* Owner;
    char pad1[0x54];
    UClass* Class;
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10();
    void __thiscall D_110026BC();
    void __thiscall OnReset();
};
void __thiscall W::OnReset() {
    try {
        D_110026BC();
        if (Class) {
            UObject::ResetConfig(Class);
            InvalidateRect(Owner->hWnd, 0, 1);
            UpdateWindow(Owner->hWnd);
        }
        v10();
    } catch (wchar_t* Err) { throw Err; }
    catch (...) { appUnwindf(D_1104B774, D_11051908); throw; }
}
