typedef wchar_t TCHAR;
struct FNameEntry {
    int Pad[3];
    TCHAR Name[1];
};
struct FName {
    int Index;
    static FNameEntry** Names;
    const TCHAR* operator*() const;
};
const TCHAR* FName::operator*() const {
    return Names[Index]->Name;
}
