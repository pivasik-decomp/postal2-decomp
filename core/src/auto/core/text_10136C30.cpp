extern "C" void __cdecl appFailAssert(const char* Expr, const char* File, int Line);

struct UObject;
struct UClass {
    char pad[0x28];
    UClass* SuperStruct;
    int IsChildOf(const UClass* SomeBase) const {
        for (const UClass* Struct = this; Struct; Struct = Struct->SuperStruct)
            if (Struct == SomeBase)
                return 1;
        return 0;
    }
};

extern UClass GPrivateStaticClass;
extern void* GError;
extern UObject* __cdecl GetTransientPackage();
extern UObject* __cdecl StaticConstructObject(UClass* Class, UObject* InOuter, int Name, unsigned int Flags, UObject* Template, void* Error, void* InstanceGraph);

UObject* __cdecl ConstructObjectHelper(UClass* Class, UObject* Outer, int Name, unsigned int Flags) {
    if (!Class->IsChildOf(&GPrivateStaticClass))
        appFailAssert("Class->IsChildOf(T::StaticClass())", "UnObjBas.h", 0x20e);
    if (Outer == (UObject*)-1)
        Outer = GetTransientPackage();
    return StaticConstructObject(Class, Outer, Name, Flags, 0, GError, 0);
}
