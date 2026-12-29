typedef unsigned short TCHAR;
extern "C" const TCHAR D_1019FF84[];
extern "C" void __cdecl func_10136730(void* Dst, const void* Src, int Size);
struct TArrayBase {
    void* Data; int ArrayNum; int ArrayMax;
    void __thiscall Realloc(int ElementSize);
};
struct FString : public TArrayBase {
    FString& operator=(const FString& Other) {
        if (this != &Other) {
            ArrayNum = ArrayMax = Other.ArrayNum;
            Realloc(2);
            if (ArrayNum)
                func_10136730(Data, Other.ArrayNum ? Other.Data : D_1019FF84, ArrayNum * 2);
        }
        return *this;
    }
};
struct FGuid { int A, B, C, D; };
struct FPackageInfo {
    FString URL;
    int Parent;
    int Linker;
    FGuid Guid;
    int FileSize;
    int ObjectBase;
    int ObjectCount;
    int NameBase;
    int NameCount;
    int MapName;
    int MapObject;
    int PackageFlags;
    FPackageInfo& __thiscall operator=(const FPackageInfo& Other);
};
FPackageInfo& __thiscall FPackageInfo::operator=(const FPackageInfo& Other) {
    URL = Other.URL;
    Parent = Other.Parent;
    Linker = Other.Linker;
    Guid = Other.Guid;
    FileSize = Other.FileSize;
    ObjectBase = Other.ObjectBase;
    ObjectCount = Other.ObjectCount;
    NameBase = Other.NameBase;
    NameCount = Other.NameCount;
    MapName = Other.MapName;
    MapObject = Other.MapObject;
    PackageFlags = Other.PackageFlags;
    return *this;
}
