struct FNameEntry;
extern FNameEntry** GNames;
struct FName {
    static FNameEntry* GetEntry(int i);
};
FNameEntry* FName::GetEntry(int i) {
    return GNames[i];
}
