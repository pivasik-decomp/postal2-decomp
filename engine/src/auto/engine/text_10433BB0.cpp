#pragma pack(push, 4)
class __declspec(dllimport) UObject {
public:
    char pad[0x28];
    UObject& operator=(const UObject& O);
};
struct FObj_10433BB0 : public UObject {
    FObj_10433BB0& operator=(const FObj_10433BB0& O);
};
#pragma pack(pop)
FObj_10433BB0& FObj_10433BB0::operator=(const FObj_10433BB0& O) {
    UObject::operator=(O);
    return *this;
}
