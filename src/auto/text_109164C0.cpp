
class FString {
public:
    int Data; int ArrayNum; int ArrayMax;
    __declspec(dllimport) int operator==(const wchar_t* S) const;
};
extern "C" unsigned int __cdecl GetTypeHash_64C0(const wchar_t* S);
struct Sub64C0 {
    char Pad[16];
    void CopyFrom(const Sub64C0& Other);
};
struct Val64C0 {
    Sub64C0 A;
    int B;
    void Finish();
};
struct TPair64C0 {
    int HashNext;
    FString Key;
    Val64C0 Val;
};
struct TMap64C0 {
    TPair64C0* Pairs;
    int Num;
    int Max;
    int* Hash;
    int HashCount;
    Val64C0& Add(const wchar_t* InKey, const Val64C0& InValue);
    Val64C0& Set(const wchar_t* InKey, const Val64C0& InValue);
};
Val64C0& TMap64C0::Set(const wchar_t* InKey, const Val64C0& InValue) {
    if (0) {} else {
        for (int i = Hash[GetTypeHash_64C0(InKey) & (HashCount - 1)]; i != -1; i = Pairs[i].HashNext) {
            TPair64C0* Pair = &Pairs[i];
            if (Pair->Key == InKey) {
                Val64C0* V = &Pairs[i].Val;
                V->A.CopyFrom(InValue.A);
                V->B = InValue.B;
                V->Finish();
                return Pairs[i].Val;
            }
        }
    }
    return Add(InKey, InValue);
}
