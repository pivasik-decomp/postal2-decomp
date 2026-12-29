struct FObjectImportData { char D[28]; };
struct FObjectImport : public FObjectImportData {
    FObjectImport& __thiscall operator=(const FObjectImport& Other);
};
FObjectImport& __thiscall FObjectImport::operator=(const FObjectImport& Other) {
    *(FObjectImportData*)this = *(const FObjectImportData*)&Other;
    return *this;
}
