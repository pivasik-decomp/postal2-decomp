struct FName { int Index; };
struct FObjectImport {
    int ClassPackage;
    int ClassName;
    int PackageIndex;
    int ObjectName;
    int XObject;
    int SourceLinker;
    int SourceIndex;
};
struct FObjectExport {
    int ClassIndex;
    int SuperIndex;
    int PackageIndex;
    int ObjectName;
    int ObjectFlags;
    int SerialSize;
    int SerialOffset;
    int _Object;
    int _iHashNext;
};
struct FSummary {
    char Pad[0x20];
    int FileVersion;
};
struct ULinker {
    char Pad0[0x28];
    FSummary* Summary;
    char Pad2C[0x4C];
    FObjectImport* ImportMap;
    int ImportMapNum;
    int ImportMapMax;
    FObjectExport* ExportMap;
    FName* __thiscall GetExportClassPackage(FName* Out, int i);
};

FName* __thiscall ULinker::GetExportClassPackage(FName* Out, int i) {
    int ClassIndex = ExportMap[i].ClassIndex;
    if (ClassIndex < 0) {
        Out->Index = ImportMap[-ImportMap[-ClassIndex - 1].PackageIndex - 1].ObjectName;
    } else if (ClassIndex > 0) {
        Out->Index = Summary->FileVersion;
    } else {
        Out->Index = 0x14;
    }
    return Out;
}
