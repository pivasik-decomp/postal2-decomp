typedef unsigned int DWORD;
struct UObject {
    int Pad0;
    DWORD Index;
};
struct FKey {
    UObject* Obj;
};
struct TPair {
    int HashNext;
    FKey Key;
    void* Value;
};
struct TMap {
    TPair* Pairs;
    int PairsNum;
    int PairsMax;
    int* Hash;
    int HashCount;
    void* __thiscall func_101455C0(const FKey& Key) const;
};
void* __thiscall TMap::func_101455C0(const FKey& Key) const {
    int iHash = (Key.Obj ? Key.Obj->Index : 0) & (HashCount - 1);
    for (int i = Hash[iHash]; i != -1; i = Pairs[i].HashNext)
        if (Pairs[i].Key.Obj == Key.Obj)
            return &Pairs[i].Value;
    return 0;
}
