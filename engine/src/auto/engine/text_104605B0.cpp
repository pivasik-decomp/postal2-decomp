class FMalloc {
public:
    virtual void* Malloc(unsigned int Count, const wchar_t* Tag) = 0;
    virtual void* Realloc(void* Original, unsigned int Count, const wchar_t* Tag) = 0;
    virtual void Free(void* Original) = 0;
};
__declspec(dllimport) extern FMalloc* GMalloc;
extern "C" const wchar_t D_10651178[];
inline void* operator new[](unsigned int Size, const wchar_t* Tag) {
    return GMalloc->Malloc(Size, Tag);
}
struct Pair {
    int HashNext;
    unsigned short Key;
    unsigned short Pad;
};
struct Map {
    Pair* Data;
    int ArrayNum;
    int ArrayMax;
    int* Hash;
    int HashCount;
    void __thiscall func_104605B0();
};
void Map::func_104605B0() {
    int* NewHash = new(D_10651178) int[HashCount];
    for (int i = 0; i < HashCount; i++) {
        NewHash[i] = -1;
    }
    for (int i = 0; i < ArrayNum; i++) {
        int iHash = Data[i].Key & (HashCount - 1);
        Data[i].HashNext = NewHash[iHash];
        NewHash[iHash] = i;
    }
    GMalloc->Free(Hash);
    Hash = NewHash;
}
