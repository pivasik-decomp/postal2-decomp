
class FString {
public:
    int Data; int ArrayNum; int ArrayMax;
    __declspec(dllimport) FString();
};
struct S40A0 {
    int A; int B;
    FString Str;
    S40A0();
};
S40A0::S40A0() {}
