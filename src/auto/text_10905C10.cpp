
class FString {
public:
    int Data; int ArrayNum; int ArrayMax;
    __declspec(dllimport) FString& operator=(const FString& Other);
};
struct Sub5C10 {
    char Pad[16];
    void CopyFrom(const Sub5C10& Other);
};
struct Val5C10 {
    Sub5C10 A;
    int B;
    void Finish();
    Val5C10& operator=(const Val5C10& Other) {
        A.CopyFrom(Other.A);
        B = Other.B;
        Finish();
        return *this;
    }
};
struct Pair5C10 {
    int HashNext;
    FString Key;
    Val5C10 Val;
    Pair5C10& operator=(const Pair5C10& Other);
};
Pair5C10& Pair5C10::operator=(const Pair5C10& Other) {
    HashNext = Other.HashNext;
    Key = Other.Key;
    Val = Other.Val;
    return *this;
}
