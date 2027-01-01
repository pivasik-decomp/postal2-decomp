// --- repacked from Worker 6 w92 Batch 44 (0x10228170) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C18C4[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

struct FInner10228170 {
    char Pad[0x5c];
    int Count;
};
struct S10228170 {
    FInner10228170* Obj;
    void Foo(int i);
    void All();
};
void S10228170::All() {
    try {
        for (int i = 0; i < Obj->Count; i++)
            Foo(i);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C18C4);
        throw;
    }
}
