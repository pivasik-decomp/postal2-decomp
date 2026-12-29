typedef unsigned char BYTE;
struct UClass;
struct UObject {
    BYTE Pad0[0x18];
    UObject* Outer;
    BYTE Pad1C[0x08];
    UClass* Class;
    static UClass PrivateStaticClass;
};
struct UField : public UObject {
    UClass* GetOwnerClass();
};
UClass* UField::GetOwnerClass() {
    UObject* Obj = this;
    while (Obj->Class != &PrivateStaticClass)
        Obj = Obj->Outer;
    return (UClass*)Obj;
}
