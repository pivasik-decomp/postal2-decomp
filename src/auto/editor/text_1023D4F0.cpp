// Worker 6 Batch 31 — postal2 editor/0x1023D4F0 (100.0% byte+reloc, VS2013 RTM /O2 /W3 /EHa /Oy- /GS, trailing_cc_optional: true)
extern "C" char D_102BAF48[];
extern "C" char D_102C7338[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
struct FArchive {};
struct S23D4F0 {
    unsigned char b0, b1, b2, b3;
    short s4, s6, s8, sa, sc, se;
    unsigned char arr10[0x30];
    unsigned char b40, b41;
    short s42, s44, s46, s48;
    unsigned char arr4a[0x36];
};
extern "C" FArchive& __cdecl D_10202270(FArchive& Ar, unsigned char& V);
extern "C" FArchive& __cdecl D_102022A7(FArchive& Ar, short& V);

extern "C" FArchive& __cdecl func_1023D4F0(FArchive& Ar, S23D4F0& S) {
    try {
        D_10202270(D_10202270(D_10202270(D_10202270(Ar, S.b0), S.b1), S.b2), S.b3);
        D_102022A7(D_102022A7(D_102022A7(D_102022A7(D_102022A7(D_102022A7(Ar, S.s4), S.s6), S.s8), S.sa), S.sc), S.se);
        for (unsigned int i = 0; i < 0x30; i++)
            D_10202270(Ar, S.arr10[i]);
        D_10202270(D_10202270(Ar, S.b40), S.b41);
        D_102022A7(D_102022A7(D_102022A7(D_102022A7(Ar, S.s42), S.s44), S.s46), S.s48);
        for (unsigned int i = 0; i < 0x36; i++)
            D_10202270(Ar, S.arr4a[i]);
        return Ar;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C7338);
        throw;
    }
}
