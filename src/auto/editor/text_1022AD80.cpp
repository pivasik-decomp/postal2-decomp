// Worker 6 Batch 32 — postal2 editor/0x1022AD80 (100.0% byte+reloc, VS2013 RTM /O2 /W3 /EHa /Oy- /GS, trailing_cc_optional: true)
extern "C" char D_102BAF48[];
extern "C" char D_102C07D0[];
extern "C" char D_102BFAF4[];
extern "C" char D_102C0804[];
extern "C" char D_102C0814[];
extern "C" char D_102C0824[];
extern "C" char D_102C0834[];
extern "C" char D_102C084C[];
extern "C" char D_102C0864[];
extern "C" char D_102C087C[];
extern "C" char D_102C0894[];
extern "C" char D_102C08A4[];
extern "C" char D_102C08B4[];
extern "C" char D_102C08C4[];
extern "C" char D_102C08E0[];
extern "C" int D_10310660;
extern "C" int D_10310664;
extern "C" int D_10310668;
extern "C" int D_1031066C;
extern "C" int D_10310670;
extern "C" int D_10310674;
extern "C" int D_10310678;
extern "C" int D_1031067C;
extern "C" int D_10310680;
extern "C" int D_10310684;
extern "C" int D_10310688;
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
__declspec(dllimport) int __cdecl appStricmp(const wchar_t* S1, const wchar_t* S2);
class __declspec(dllimport) FOutputDevice {
public:
    void Logf(const wchar_t* Fmt, ...);
};
struct ULevel {
    char Pad[0x8c];
    void* Model;
};
extern "C" void __cdecl D_10203922(void* Model, int* Stats);

extern "C" void __stdcall func_1022AD80(ULevel* Level, const wchar_t* Item, FOutputDevice& Ar) {
    try {
        if (!appStricmp(Item, (const wchar_t*)D_102C0804)) {
            D_10203922(Level->Model, &D_10310660);
        }
        if (!appStricmp(Item, (const wchar_t*)D_102C0814)) {
            Ar.Logf((const wchar_t*)D_102BFAF4, D_10310660);
        } else if (!appStricmp(Item, (const wchar_t*)D_102C0824)) {
            Ar.Logf((const wchar_t*)D_102BFAF4, D_10310664);
        } else if (!appStricmp(Item, (const wchar_t*)D_102C0834)) {
            Ar.Logf((const wchar_t*)D_102BFAF4, D_10310668);
        } else if (!appStricmp(Item, (const wchar_t*)D_102C084C)) {
            Ar.Logf((const wchar_t*)D_102BFAF4, D_1031066C);
        } else if (!appStricmp(Item, (const wchar_t*)D_102C0864)) {
            Ar.Logf((const wchar_t*)D_102BFAF4, D_10310670);
        } else if (!appStricmp(Item, (const wchar_t*)D_102C087C)) {
            Ar.Logf((const wchar_t*)D_102BFAF4, D_10310674);
        } else if (!appStricmp(Item, (const wchar_t*)D_102C0894)) {
            Ar.Logf((const wchar_t*)D_102BFAF4, D_10310678);
        } else if (!appStricmp(Item, (const wchar_t*)D_102C08A4)) {
            Ar.Logf((const wchar_t*)D_102BFAF4, D_1031067C);
        } else if (!appStricmp(Item, (const wchar_t*)D_102C08B4)) {
            Ar.Logf((const wchar_t*)D_102BFAF4, D_10310680);
        } else if (!appStricmp(Item, (const wchar_t*)D_102C08C4)) {
            Ar.Logf((const wchar_t*)D_102BFAF4, D_10310684);
        } else if (!appStricmp(Item, (const wchar_t*)D_102C08E0)) {
            Ar.Logf((const wchar_t*)D_102BFAF4, D_10310688);
        }
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C07D0);
        throw;
    }
}
