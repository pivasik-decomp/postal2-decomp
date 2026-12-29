struct UClass;
struct UObject {
    char pad0[0x18];
    UObject* Outer;
    char pad1[0x08];
    UClass* Class;
    int IsIn(UObject* SomeOuter) const;
    int IsA(UClass* SomeBase) const;
};
struct UStruct {
    char pad0[0x28];
    UStruct* SuperField;
};
struct UClass : public UStruct {
    int IsA(UClass* SomeBase) const;
};
int UObject::IsIn(UObject* SomeOuter) const { for (UObject* It = Outer; It; It = It->Outer) if (It == SomeOuter) return 1; return SomeOuter == 0; }
