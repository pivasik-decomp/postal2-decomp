typedef unsigned int size_t;
class FMalloc {
public:
    virtual void* Malloc(int Count, const wchar_t* Tag) = 0;
    virtual void* Realloc(void* Original, int Count, const wchar_t* Tag) = 0;
    virtual void Free(void* Original) = 0;
};
__declspec(dllimport) extern FMalloc* GMalloc;
extern "C" const wchar_t D_102BB464[] = L"";
static __forceinline void* operator new[](size_t Size, const wchar_t* Tag) {
    return GMalloc->Malloc((int)Size, Tag);
}
struct Pair { int HashNext; unsigned short Key; unsigned short Value; };
struct TMapBase {
    Pair* Data;
    int ArrayNum;
    int ArrayMax;
    int* Hash;
    int HashCount;
};
extern "C" void __fastcall func_10216360(TMapBase* self) {
    int* NewHash = new(D_102BB464) int[self->HashCount];
    for (int i = 0; i < self->HashCount; i++)
        NewHash[i] = -1;
    for (int i = 0; i < self->ArrayNum; i++) {
        int iHash = self->Data[i].Key & (self->HashCount - 1);
        self->Data[i].HashNext = NewHash[iHash];
        NewHash[iHash] = i;
    }
    GMalloc->Free(self->Hash);
    self->Hash = NewHash;
}
