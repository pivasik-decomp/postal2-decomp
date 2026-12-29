
class FString {
public:
    int Data; int ArrayNum; int ArrayMax;
    __declspec(dllimport) FString& operator=(const FString& Other);
};
struct P5BC0 {
    int HashNext;
    FString Key;
    FString Val;
    P5BC0& operator=(const P5BC0& Other);
};
P5BC0& P5BC0::operator=(const P5BC0& Other) {
    HashNext = Other.HashNext;
    Key = Other.Key;
    Val = Other.Val;
    return *this;
}
