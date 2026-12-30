struct FNameEntry {
    char pad[0xc];
    wchar_t Name[1];
};
struct FName {
    int Index;
    const wchar_t* operator*() const { return Names[Index]->Name; }
    static FNameEntry** Names;
};
extern void* GError;
extern void __cdecl Logf(void* Log, const wchar_t* Fmt, ...);
struct UClass;
struct UObject {
    char pad0[0x18];
    FName Name;
    char pad1[0x8];
    UClass* Class;
    const wchar_t* GetFullName(wchar_t* Str) const;
    int IsA(UClass* SomeBase) const;
};
struct UClass : UObject {
    UClass* SuperStruct;
};
inline int UObject::IsA(UClass* SomeBase) const {
    for (UClass* TempClass = Class; TempClass; TempClass = TempClass->SuperStruct)
        if (TempClass == SomeBase)
            return 1;
    return 0;
}
extern UClass GPrivateStaticClass;
UObject* __cdecl CastCheckedObj(UObject* Src) {
    if (!Src || !Src->IsA(&GPrivateStaticClass))
        Logf(GError, L"Cast of %s to %s failed", Src ? Src->GetFullName(0) : L"NULL", *GPrivateStaticClass.Name);
    return Src;
}
