struct FObjectExportData { char D[36]; };
struct FObjectExport : public FObjectExportData {
    FObjectExport& __thiscall operator=(const FObjectExport& Other);
};
FObjectExport& __thiscall FObjectExport::operator=(const FObjectExport& Other) {
    *(FObjectExportData*)this = *(const FObjectExportData*)&Other;
    return *this;
}
