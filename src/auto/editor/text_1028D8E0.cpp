// --- repacked from Worker 6 w92 Batch 49 (0x1028D8E0) ---
extern "C" {
    extern const wchar_t D_102BAF48[];
    extern const char D_102E55CC[];
    void __stdcall func_102A1CBA(void*, const void*);
}
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);

extern "C" const wchar_t D_102D8A30[];
extern "C" const wchar_t D_102D8A80[];
extern "C" const wchar_t D_102D334C[];
extern "C" const wchar_t D_102C63B8[];
__declspec(dllimport) void __cdecl appThrowf(const wchar_t*, ...);
struct FTok8D {
    char pad[0x8a4];
    void __thiscall D_102030F3();
    int __thiscall D_10202DE2(const wchar_t*);
};
struct E1028D8E0 {
    int __thiscall D_10203580(FTok8D*, int, int);
    void __thiscall Skip(int Depth, const wchar_t* Name);
};
void __thiscall E1028D8E0::Skip(int Depth, const wchar_t* Name) {
    try {
        FTok8D t;
        t.D_102030F3();
        while (Depth > 0) {
            if (D_10203580(&t, 0, 1)) {
                if (t.D_10202DE2(D_102D334C))
                    Depth = Depth + 1;
                else if (t.D_10202DE2(D_102C63B8))
                    Depth = Depth - 1;
            } else {
                appThrowf(D_102D8A80, Name);
                break;
            }
        }
    } catch (wchar_t* Err) { throw Err; }
    catch (...) { appUnwindf(D_102BAF48, D_102D8A30); throw; }
}
