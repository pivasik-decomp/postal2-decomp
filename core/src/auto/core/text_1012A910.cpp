typedef int INT;
typedef unsigned long DWORD;
struct FNameEntry {
    INT Index;
    DWORD Flags;
};
extern FNameEntry** GNames;
struct FName {
    INT Index;
    void ClearFlags(DWORD Flags) const;
};
void FName::ClearFlags(DWORD Flags) const {
    GNames[Index]->Flags &= ~Flags;
}
