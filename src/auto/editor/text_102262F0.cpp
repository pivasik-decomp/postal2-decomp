// Worker 6 Batch 29 — postal2 editor/0x102262F0 (100.0% byte+reloc, VS2013 RTM /O2 /W3 /EHa /Oy- /GS, trailing_cc_optional: true)
extern "C" char D_102BAF48[];
extern "C" char D_102BF018[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

struct FObj_102262F0 {
    char Pad[0x1d8];
    unsigned int b0 : 1;
    unsigned int b1 : 1;
    unsigned int b2 : 1;
    unsigned int b3 : 1;
    unsigned int b4 : 1;
    void Reset();
};

void FObj_102262F0::Reset() {
    try {
        b0 = 0;
        b2 = 0;
        b3 = 0;
        b1 = 0;
        b4 = 1;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102BF018);
        throw;
    }
}
