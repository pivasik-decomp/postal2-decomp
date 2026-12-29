typedef unsigned char BYTE;
struct FName { int Index; };
struct UClass {
    BYTE Pad0[0x28];
    UClass* SuperClass;
};
struct UObject {
    BYTE Pad0[0x24];
    UClass* Class;
    static UClass PrivateStaticClass;
    void* FindObjectField(FName InName, int Global) const;
    void* FindFunction(FName InName, int Global) const;
};
void* UObject::FindFunction(FName InName, int Global) const {
    UObject* Obj = (UObject*)FindObjectField(InName, Global);
    if (Obj) {
        for (UClass* C = Obj->Class; C; C = C->SuperClass) {
            if (C == &PrivateStaticClass)
                return Obj;
        }
    }
    return 0;
}
