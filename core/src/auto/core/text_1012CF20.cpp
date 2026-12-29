typedef unsigned long DWORD;
struct FNameEntry {
    int Index;
    DWORD Flags;
};
struct FName {
    int Index;
    static FNameEntry** Names;
    DWORD GetFlags() const;
};
DWORD FName::GetFlags() const {
    return Names[Index]->Flags;
}
