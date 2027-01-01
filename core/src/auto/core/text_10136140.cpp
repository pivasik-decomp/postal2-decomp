// --- repacked from src/auto/core/w254_func_10136550.cpp (0x10136550) ---
typedef wchar_t TCHAR;
extern "C" const TCHAR D_101A1A14[];
extern "C" void* D_101F0008;
extern "C" void __cdecl func_10160500(void* Error, const TCHAR* Fmt, ...);
struct FNode {
    unsigned int Key1;
    unsigned int Key2;
    unsigned char pad08[0x14];
    FNode* Next;
};
struct FTable {
    unsigned char pad00[0x24];
    FNode* Buckets[0x4000];
    void __thiscall Remove(unsigned int Key1, unsigned int Key2);
};
void FTable::Remove(unsigned int Key1, unsigned int Key2) {
    unsigned int Hash = (((Key1 ^ (Key1 >> 12)) >> 12) ^ Key1) & 0x3FFF;
    FNode** Link = &Buckets[Hash];
    while (*Link) {
        if ((*Link)->Key1 == Key1 && (*Link)->Key2 == Key2) {
            *Link = (*Link)->Next;
            return;
        }
        Link = &(*Link)->Next;
    }
    func_10160500(D_101F0008, D_101A1A14);
}
