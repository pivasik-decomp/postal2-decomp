// --- repacked from src/auto/core/w254_func_1016D270.cpp (0x1016D270) ---
struct UObject {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void Serialize(struct FArchive& Ar);
    unsigned char pad04[0x18];
    unsigned int Flags;
    unsigned int GetFlags() const { return Flags; }
    void ClearFlags(unsigned int F) { Flags &= ~F; }
};
struct FEntry {
    int Depth;
    UObject* Obj;
};
struct TMap {
    int* __thiscall Find(UObject* const& Key);
    void __thiscall Set(UObject* const& Key, const FEntry& Value);
};
struct FArchive {
    unsigned char pad00[0x3c];
    TMap* Map;
    int Depth;
    UObject* Cur;
    FArchive& __thiscall operator<<(UObject*& Obj);
};
FArchive& FArchive::operator<<(UObject*& Obj) {
    if (Obj) {
        TMap* M = Map;
        int* Found = M->Find(Obj);
        if (!Found || Depth < *Found) {
            FEntry E;
            E.Depth = Depth;
            E.Obj = Cur;
            M->Set(Obj, E);
        }
        if (Obj && (Obj->GetFlags() & 0x10)) {
            Obj->ClearFlags(0x10);
            Depth++;
            UObject* Prev = Cur;
            Cur = Obj;
            Obj->Serialize(*this);
            Depth--;
            Cur = Prev;
        }
    }
    return *this;
}
