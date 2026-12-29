struct FArchive {
    virtual void v0();
    virtual void Serialize(void* V, int Length);
    FArchive& __thiscall ByteOrderSerialize(void* V, int Length) {
        Serialize(V, Length);
        return *this;
    }
};
FArchive& (FArchive::*p_1012A540)(void*, int) = &FArchive::ByteOrderSerialize;
