typedef unsigned int size_t;
class FMalloc {
public:
    virtual void* Malloc(int Count, const wchar_t* Tag) = 0;
    virtual void* Realloc(void* Original, int Count, const wchar_t* Tag) = 0;
    virtual void Free(void* Original) = 0;
};
__declspec(dllimport) extern FMalloc* GMalloc;
extern "C" const wchar_t D_1104EB60[] = L"";
static __forceinline void* operator new[](size_t Size, const wchar_t* Tag) {
    return GMalloc->Malloc((int)Size, Tag);
}
struct Pair { int HashNext; int Key; char pad[0x20]; };
struct TMapBase {
    Pair* Data;
    int ArrayNum;
    int ArrayMax;
    int* Hash;
    int HashCount;
};
extern "C" void __fastcall func_11024850(TMapBase* self) {
    int* NewHash = new(D_1104EB60) int[self->HashCount];
    for (int i = 0; i < self->HashCount; i++)
        NewHash[i] = -1;
    for (int i = 0; i < self->ArrayNum; i++) {
        Pair* p = &self->Data[i];
        int iHash = p->Key & (self->HashCount - 1);
        p->HashNext = NewHash[iHash];
        NewHash[iHash] = i;
    }
    GMalloc->Free(self->Hash);
    self->Hash = NewHash;
}
