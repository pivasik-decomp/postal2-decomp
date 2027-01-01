// --- repacked from src/auto/core/w254_func_1015FAE0.cpp (0x1015FAE0) ---
struct FLock {
    void* p;
    FLock(void* InLock);
    ~FLock();
};
struct FEntry40 {
    char pad[0x10];
    int Count;
    int Stride;
    int pad2;
    int Ptr;
    int pad3[2];
};
extern "C" void* GMutex;
extern "C" FEntry40* GEntries;

struct Obj1015FAE0 {
    void Alloc(int Idx, int Size);
    void Touch(int Idx);
    void LockDo(int Idx, int bAlloc);
};
void Obj1015FAE0::LockDo(int Idx, int bAlloc) {
    FLock Lock(GMutex);
    FEntry40& E = GEntries[Idx];
    if (E.Ptr) {
        if (bAlloc)
            Alloc(Idx, E.Count * E.Stride);
        Touch(Idx);
    }
}

// --- repacked from src/auto/core/w254_func_1015FBA0.cpp (0x1015FBA0) ---
typedef wchar_t TCHAR;
extern "C" const TCHAR D_1019FF84[];
extern "C" unsigned int __cdecl func_1015C9E0(const TCHAR* S);
extern "C" int __cdecl func_1013A5E0(const TCHAR* A, const TCHAR* B);
struct FString {
    TCHAR* Data; int ArrayNum; int ArrayMax;
    const TCHAR* operator*() const { return ArrayNum ? Data : D_1019FF84; }
    int operator==(const FString& Other) const { return func_1013A5E0(**this, *Other) == 0; }
};
struct FPair { int HashNext; FString Key; FString Value; };
struct FMap {
    FPair* PairsData; int PairsNum; int PairsMax; int* Hash; int HashCount;
    FString* __thiscall Find(const FString& Key);
};
FString* FMap::Find(const FString& Key) {
    for (int i = Hash[func_1015C9E0(*Key) & (HashCount - 1)]; i != -1; i = PairsData[i].HashNext) {
        if (PairsData[i].Key == Key)
            return &PairsData[i].Value;
    }
    return 0;
}
