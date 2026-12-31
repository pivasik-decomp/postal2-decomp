#pragma pack(push, 4)
class __declspec(dllimport) FString {
public:
    char pad[12];
    FString& operator=(const FString& O);
};
struct FObj_10430D80 {
    int f_0;
    FString s_4;
    FObj_10430D80& operator=(const FObj_10430D80& O);
};
#pragma pack(pop)
FObj_10430D80& FObj_10430D80::operator=(const FObj_10430D80& O) {
    f_0 = O.f_0;
    s_4 = O.s_4;
    return *this;
}
