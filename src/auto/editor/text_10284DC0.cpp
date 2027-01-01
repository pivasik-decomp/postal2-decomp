// --- repacked from Worker 6 w92 Batch 48 (0x10284DC0) ---
extern "C" {
    extern const wchar_t D_102BAF48[];
    extern const char D_102E55CC[];
    void __stdcall func_102A1CBA(void*, const void*);
}
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);

extern "C" const wchar_t D_102D2260[];
struct FArchive {
    __declspec(dllimport) FArchive& __thiscall ByteOrderSerialize(void* V, int Length);
};
struct Sub84 { int pad[16]; void* Val; };
struct Obj84 { int pad[19]; void* Sub; };
struct E10284DC0 {
    int pad[7];
    FArchive Ar;
    int pad2[30];
    Obj84* Obj;
    void __thiscall Set(Sub84* a);
};
void __thiscall E10284DC0::Set(Sub84* a) {
    try {
        a->Val = Obj->Sub;
        a = 0;
        FArchive* p = &Ar;
        p->ByteOrderSerialize(&a, 2);
    } catch (wchar_t* Err) { throw Err; }
    catch (...) { appUnwindf(D_102BAF48, D_102D2260); throw; }
}
