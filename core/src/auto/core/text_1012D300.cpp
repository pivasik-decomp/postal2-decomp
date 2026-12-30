extern "C" wchar_t* __cdecl appStaticString1024();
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
struct UStruct {
    char pad[0x20];
    FName Name;
    const wchar_t* GetNameCPP() const;
};
const wchar_t* UStruct::GetNameCPP() const {
    wchar_t* Result = appStaticString1024();
    appSprintf(Result, L"F%s", *Name);
    return Result;
}
