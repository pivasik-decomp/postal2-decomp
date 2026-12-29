typedef wchar_t TCHAR;
struct FNameEntry {
    int Pad[3];
    TCHAR Name[1];
};
struct FName {
    int Index;
    static FNameEntry** Names;
    const TCHAR* operator*() const { return Names[Index]->Name; }
};
struct UObject {
    unsigned char Pad[0x20];
    FName Name;
    const TCHAR* GetName() const;
};
const TCHAR* UObject::GetName() const {
    return *Name;
}
