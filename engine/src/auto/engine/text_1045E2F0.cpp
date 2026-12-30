class UClass;
extern "C" UClass D_1091B330;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
struct FObj1045E2F0 : public UObject {
    unsigned char pad0[0x150];
    int P;
    int __thiscall func_1045E2F0() const;
};
int FObj1045E2F0::func_1045E2F0() const {
    return P && IsA(&D_1091B330);
}
