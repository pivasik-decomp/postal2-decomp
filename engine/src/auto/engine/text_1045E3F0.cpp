class UClass;
extern "C" UClass D_1091D770;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
struct FObj1045E3F0 : public UObject {
    unsigned char pad0[0x268];
    struct FOwner {
        unsigned char pad1[0x278];
        unsigned int Flags;
    }* Owner;
    int __thiscall func_1045E3F0() const;
};
int FObj1045E3F0::func_1045E3F0() const {
    if (IsA(&D_1091D770) && Owner)
        return Owner->Flags & 1;
    return 0;
}
