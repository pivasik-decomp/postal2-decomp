extern int GImportCount;
struct FName { int Index; };
struct UObject { char pad0[0x18]; UObject* Outer; int pad1; FName Name; UObject* Class; };
struct FObjectImport {
    FName ClassPackage;
    FName ClassName;
    int PackageIndex;
    FName ObjectName;
    UObject* XObject;
    void* SourceLinker;
    int SourceIndex;
    FObjectImport(UObject* InObject);
};
FObjectImport::FObjectImport(UObject* InObject)
: ClassPackage(InObject->Class->Outer->Name),
  ClassName(InObject->Class->Name),
  PackageIndex(0),
  ObjectName(InObject->Name),
  XObject(InObject),
  SourceLinker(0),
  SourceIndex(-1)
{
    GImportCount++;
}
