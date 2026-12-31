#pragma pack(push, 4)
class __declspec(dllimport) UObject {
public:
    char pad[0x28];
    UObject& operator=(const UObject& O);
};
struct FObj_10435110 : public UObject {
    FObj_10435110& operator=(const FObj_10435110& O);
};
#pragma pack(pop)
FObj_10435110& FObj_10435110::operator=(const FObj_10435110& O) {
    UObject::operator=(O);
    return *this;
}
