// --- repacked from Worker 6 w92 Batch 39 (0x1024DB20) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C91E8[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

struct Sub1 {
    int A, B, C;
    Sub1& operator=(const Sub1& O);
};
struct Sub2 {
    int A;
    Sub2& operator=(const Sub2& O);
};
struct S1024DB20 {
    int F0;
    Sub1 S1;
    int F10;
    float F14;
    int F18;
    Sub2 S2;
    S1024DB20& operator=(const S1024DB20& O);
};
S1024DB20& S1024DB20::operator=(const S1024DB20& O) {
    try {
        F0 = O.F0;
        S1 = O.S1;
        F10 = O.F10;
        F14 = O.F14;
        F18 = O.F18;
        S2 = O.S2;
        return *this;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C91E8);
        throw;
    }
}
