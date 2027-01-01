// --- repacked from Worker 6 w92 Batch 56 (0x10267090) ---
extern "C" { extern const wchar_t D_102BAF48[]; extern const wchar_t D_102CEB2C[]; }
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
struct Item { int a; int Count; char pad[0x28]; };
struct S {
    void* vtbl; Item* Data; int Num;
    int __thiscall GetTotal();
};
int __thiscall S::GetTotal() {
    try {
        int Total = 0;
        for (int i = 0; i < Num; i++) {
            Item* p = &Data[i];
            Total += p->Count;
        }
        return Total;
    } catch (wchar_t* Err) { throw Err; }
    catch (...) { appUnwindf(D_102BAF48, D_102CEB2C); throw; }
}
