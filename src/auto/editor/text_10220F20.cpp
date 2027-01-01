// Worker 6 Batch 30 — postal2 editor/0x10220F20 (100.0% byte+reloc, VS2013 RTM /O2 /W3 /EHa /Oy- /GS, trailing_cc_optional: true)
extern "C" char D_102BAF48[];
extern "C" char D_102BE400[];
extern "C" void* __cdecl D_102022BB(void* Ar, int* Val);
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

struct FStruct_0F20 { int A, B, C, D, E; };

void* __cdecl func_10220F20(void* Ar, FStruct_0F20* S) {
    try {
        return D_102022BB(
            D_102022BB(
                D_102022BB(
                    D_102022BB(
                        D_102022BB(Ar, &S->A),
                        &S->B),
                    &S->C),
                &S->D),
            &S->E);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102BE400);
        throw;
    }
}
