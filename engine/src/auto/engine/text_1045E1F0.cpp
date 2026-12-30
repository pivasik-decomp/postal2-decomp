class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
extern "C" UClass D_1091B330;
extern "C" UClass D_10775AE8;
class AActor : public UObject {
public:
    char Pad0[0x3C];
    unsigned char Type;
    char Pad1[0x150 - 0x3D];
    void* Inner;
    int __thiscall func_1045E1F0();
};
int AActor::func_1045E1F0() {
    return (Inner && IsA(&D_1091B330)) || Type == 14 || (Type == 13 && !IsA(&D_10775AE8));
}
