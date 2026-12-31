#pragma pack(push, 4)
class __declspec(dllimport) UObject {
public:
    char pad[0x28];
    UObject& operator=(const UObject& O);
};
struct FObj_10433BD0 : public UObject {
    FObj_10433BD0& operator=(const FObj_10433BD0& O);
};
#pragma pack(pop)
FObj_10433BD0& FObj_10433BD0::operator=(const FObj_10433BD0& O) {
    UObject::operator=(O);
    return *this;
}
