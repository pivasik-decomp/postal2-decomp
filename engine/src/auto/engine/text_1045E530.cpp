class UClass;
extern "C" UClass D_107C5E28;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
struct FObj1045E530 : public UObject {
    unsigned char pad0[0x158];
    int P;
    int __thiscall func_1045E530() const;
};
int FObj1045E530::func_1045E530() const {
    return P && IsA(&D_107C5E28);
}
