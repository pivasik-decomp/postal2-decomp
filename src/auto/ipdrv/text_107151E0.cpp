// --- repacked from Worker 6 w92 Batch 45 (0x107151E0) ---
extern "C" char D_10726098[];
extern "C" char D_10726098[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

struct Sub107151E0 {
    char Pad[0x10];
    int State;
    void Foo(int);
    void Bar();
};
struct S107151E0 {
    char Pad[0x578];
    Sub107151E0 Sub;
    void Reset();
};
void S107151E0::Reset() {
    try {
        Sub107151E0* s = &Sub;
        s->Foo(0);
        s->State = 8;
        s->Bar();
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_10726098, (const wchar_t*)D_10726098);
        throw;
    }
}
