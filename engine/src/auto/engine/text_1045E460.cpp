class UClass {};
extern "C" {
    extern UClass D_107C4F10;
    extern UClass D_107C5E28;
}
class __declspec(dllimport) UObject {
public:
    char pad00[0x28];
    unsigned int ObjectFlags;
    char pad2c[0x12c];
    void* p158;
    int IsA(UClass* SomeBase) const;
    int func_1045E460() const;
};
int UObject::func_1045E460() const {
    return p158 && IsA(&D_107C4F10) && (ObjectFlags & 1) && !IsA(&D_107C5E28);
}
