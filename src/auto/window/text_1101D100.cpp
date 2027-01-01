// --- repacked from Worker 6 w92 Batch 47 (0x1101D100) ---
extern "C" {
    extern const wchar_t D_1104B774[];
    extern const char D_1105C0C4[];
    void __stdcall func_1103DB1C(void*, const void*);
}
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);

extern "C" const wchar_t D_11050718[];
struct FArray {
    void* Data; int ArrayNum; int ArrayMax;
    __declspec(dllimport) void __thiscall Empty(int ElementSize, int Slack);
};
struct Elem { virtual void v0(); virtual void __thiscall Del(int); };
struct W1D100 {
    int pad[7]; int Cur; FArray Items;
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    void __thiscall Clear(int a);
};
void __thiscall W1D100::Clear(int a) {
    try {
        for (int i = 0; i < Items.ArrayNum; i++) {
            Elem* e = ((Elem**)Items.Data)[i];
            if (e) e->Del(1);
        }
        FArray* p = &Items;
        p->Empty(4, 0);
        Cur = 0;
        v10();
    } catch (wchar_t* Err) { throw Err; }
    catch (...) { appUnwindf(D_1104B774, D_11050718); throw; }
}
