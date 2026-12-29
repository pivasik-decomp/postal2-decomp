struct FName { int Index; FName(int i) : Index(i) {} };
struct UObject {
    char pad0[0x1C];
    unsigned int Flags;
    FName Name;
    FName GetFName() const { return Name; }
};
struct FObjectExport {
    int ClassIndex;
    int SuperIndex;
    int PackageIndex;
    FName ObjectName;
    unsigned int ObjectFlags;
    int SerialSize;
    int SerialOffset;
    UObject* _Object;
    FObjectExport(UObject* InObject);
};
FObjectExport::FObjectExport(UObject* InObject)
: ClassIndex(0),
  SuperIndex(0),
  PackageIndex(0),
  ObjectName(InObject ? InObject->GetFName() : FName(0)),
  ObjectFlags(InObject ? (InObject->Flags & 0x067F00A5) : 0),
  SerialSize(0),
  SerialOffset(0),
  _Object(InObject)
{}
