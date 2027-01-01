// --- repacked from Worker 6 w92 Batch 48 (0x10248FF0) ---
extern "C" {
    extern const wchar_t D_102BAF48[];
    extern const char D_102E55CC[];
    void __stdcall func_102A1CBA(void*, const void*);
}
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);

extern "C" const wchar_t D_102C86F0[];
extern "C" const wchar_t D_102C48C0[];
extern "C" const wchar_t D_102C8724[];
struct FName {
    int Index;
    __declspec(dllimport) const wchar_t* __thiscall operator*() const;
};
struct FOutputDevice {
    __declspec(dllimport) void __cdecl Logf(const wchar_t* Fmt, ...);
};
struct Arr48 {
    int pad[13];
    FName* Data;
    int Num;
};
extern "C" Arr48* __cdecl D_1020321A(int, void*, int);
extern "C" void __stdcall func_10248FF0(void* a, void* b, FOutputDevice* Ar) {
    try {
        Arr48* arr = D_1020321A(-1, b, 0);
        if (arr) {
            for (int i = 0; i < arr->Num; i++) {
                if (i > 0) {
                    Ar->Logf(D_102C48C0);
                }
                Ar->Logf(D_102C8724, i, *arr->Data[i]);
            }
        }
    } catch (wchar_t* Err) { throw Err; }
    catch (...) { appUnwindf(D_102BAF48, D_102C86F0); throw; }
}
