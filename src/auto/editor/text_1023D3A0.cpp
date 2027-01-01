// Worker 6 Batch 31 — postal2 editor/0x1023D3A0 (100.0% byte+reloc, VS2013 RTM /O2 /W3 /EHa /Oy- /GS, trailing_cc_optional: true)
extern "C" char D_102BAF48[];
extern "C" char D_102C5F80[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
struct FArchive {};
struct S23D3A0 {
    int a, b, c;
    short d, e;
    int f, g, h, i, j, k;
};
extern "C" FArchive& __cdecl D_102022B6(FArchive& Ar, int& V);
extern "C" FArchive& __cdecl D_102022A7(FArchive& Ar, short& V);

extern "C" FArchive& __cdecl func_1023D3A0(FArchive& Ar, S23D3A0& S) {
    try {
        D_102022B6(D_102022B6(D_102022B6(Ar, S.a), S.b), S.c);
        D_102022A7(D_102022A7(Ar, S.d), S.e);
        D_102022B6(D_102022B6(Ar, S.f), S.g);
        D_102022B6(D_102022B6(Ar, S.h), S.i);
        D_102022B6(D_102022B6(Ar, S.j), S.k);
        return Ar;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C5F80);
        throw;
    }
}
