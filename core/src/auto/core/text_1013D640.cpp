struct FName { int Index; };
struct FLabelEntry {
    FName Name;
    int iCode;
    FLabelEntry(FName InName, int iInCode);
};
FLabelEntry::FLabelEntry(FName InName, int iInCode) : Name(InName), iCode(iInCode) {}
