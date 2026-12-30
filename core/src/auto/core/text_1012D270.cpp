extern "C" wchar_t* __cdecl appStaticString1024();
extern "C" int __cdecl appStricmp(const wchar_t* A, const wchar_t* B);
extern "C" int __cdecl appSprintf(wchar_t* Dest, const wchar_t* Fmt, ...);

struct FNameEntry {
    char pad[0xc];
    wchar_t Name[1];
};
struct FName {
    int Index;
    const wchar_t* operator*() const { return Names[Index]->Name; }
    static FNameEntry** Names;
};
struct UClass {
    char pad0[0x20];
    FName Name;
    char pad1[0x4];
    UClass* SuperStruct;
    const wchar_t* GetNameCPP() const;
};
const wchar_t* UClass::GetNameCPP() const {
    wchar_t* Result = appStaticString1024();
    const UClass* C;
    for (C = this; C; C = C->SuperStruct)
        if (appStricmp(*C->Name, L"Actor") == 0)
            break;
    appSprintf(Result, L"%s%s", C ? L"A" : L"U", *Name);
    return Result;
}
