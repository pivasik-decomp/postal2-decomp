
struct FVector { float X, Y, Z; };
class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
extern "C" UClass D_1091D770;
class AActor : public UObject {
public:
    char Pad0[0xEC];
    FVector Loc;
    char Pad1[0x268 - 0xF8];
    AActor* Base;
    FVector __thiscall func_10458CE0();
};
FVector AActor::func_10458CE0() {
    return (IsA(&D_1091D770) && Base) ? Base->Loc : Loc;
}
