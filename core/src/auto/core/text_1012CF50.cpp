
struct UObject {
    void* VTable;
    int Index;
    int GetIndex() const { return this ? Index : 0; }
};
struct FFieldNetCache;
struct TMapBase {
    struct TPair {
        int HashNext;
        UObject* Key;
        FFieldNetCache* Value;
    };
    TPair* Pairs;       // +0x00 (in parent +0x28)
    int PairsNum;       // +0x04
    int PairsMax;       // +0x08
    int* Hash;          // +0x0C (in parent +0x34)
    int HashCount;      // +0x10 (in parent +0x38)
    FFieldNetCache* FindRef(UObject* Key) {
        for (int i = Hash[Key->GetIndex() & (HashCount - 1)]; i != -1; i = Pairs[i].HashNext) {
            if (Pairs[i].Key == Key)
                return Pairs[i].Value;
        }
        return 0;
    }
};
struct FClassNetCache {
    int pad_00[4];
    FClassNetCache* Super; // +0x10
    int pad_14[5];
    TMapBase FieldMap;     // +0x28
    FFieldNetCache* GetFromField(UObject* Field);
};
FFieldNetCache* FClassNetCache::GetFromField(UObject* Field) {
    FFieldNetCache* Result = 0;
    for (FClassNetCache* C = this; C; C = C->Super) {
        Result = C->FieldMap.FindRef(Field);
        if (Result)
            break;
    }
    return Result;
}
