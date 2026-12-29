struct FArchive {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4();
    virtual void Serialize(void* Data, int Num);
};
struct FArray {
    void* vtbl;
    void* Data;
    int Num;
    void __thiscall Save(FArchive* Ar) {
        Ar->Serialize(Data, Num);
    }
};
void (FArray::*p_101400C0)(FArchive*) = &FArray::Save;
