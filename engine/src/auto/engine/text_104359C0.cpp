#pragma pack(push, 4)
class __declspec(dllimport) UObject {
public:
    char pad[0x28];
    UObject& operator=(const UObject& O);
};
struct FObj_104359C0 : public UObject {
    FObj_104359C0& operator=(const FObj_104359C0& O);
};
#pragma pack(pop)
FObj_104359C0& FObj_104359C0::operator=(const FObj_104359C0& O) {
    UObject::operator=(O);
    return *this;
}
