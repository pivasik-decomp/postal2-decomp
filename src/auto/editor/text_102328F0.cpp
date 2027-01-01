// --- repacked from Worker 6 w92 Batch 48 (0x102328F0) ---
extern "C" {
    extern const wchar_t D_102BAF48[];
    extern const char D_102E55CC[];
    void __stdcall func_102A1CBA(void*, const void*);
}
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);

extern "C" const wchar_t D_102C12C8[];
extern "C" const wchar_t D_102C1308[];
struct FName {
    int Index;
    __declspec(dllimport) const wchar_t* __thiscall operator*() const;
};
struct Obj32 { int pad[13]; FName* Names; };
extern "C" Obj32* __cdecl D_102030DA(int, const wchar_t*, int);
struct E102328F0 {
    const wchar_t* __thiscall GetName(int idx);
};
const wchar_t* __thiscall E102328F0::GetName(int idx) {
    try {
        return *D_102030DA(-1, D_102C1308, 0)->Names[idx];
    } catch (wchar_t* Err) { throw Err; }
    catch (...) { appUnwindf(D_102BAF48, D_102C12C8); throw; }
}
