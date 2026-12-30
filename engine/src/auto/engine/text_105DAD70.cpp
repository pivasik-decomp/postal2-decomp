// --- repacked from src/auto/engine/text_105DB450.cpp (0x105DB450) ---
class __declspec(dllimport) FBitReader {
public:
    char pad00[0x34];
    int f34;
    char pad38[0x1c];
    FBitReader(unsigned char* Src, int CountBits);
    virtual ~FBitReader();
};

class Obj105DB450 : public FBitReader {
public:
    int f54;
    int f58;
    Obj105DB450(int Arg);
};

Obj105DB450::Obj105DB450(int Arg)
    : FBitReader(0, 0)
    , f54(0)
    , f58(Arg)
{
    f34 = 0x2710;
}

// --- repacked from src/auto/engine/text_105DB9E0.cpp (0x105DB9E0) ---
class UClass;
class __declspec(dllimport) UObject {
public:
    int IsA(UClass* SomeBaseClass) const;
};
class __declspec(dllimport) UBoolProperty : public UObject {
public:
    static UClass* StaticClass();
};
UBoolProperty* func_105DB9E0(UObject* Src) {
    return Src && Src->IsA(UBoolProperty::StaticClass()) ? (UBoolProperty*)Src : 0;
}
