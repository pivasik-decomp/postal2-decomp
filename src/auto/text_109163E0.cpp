
class FString {
public:
    int Data; int ArrayNum; int ArrayMax;
    __declspec(dllimport) int operator==(const wchar_t* S) const;
};
extern "C" unsigned int __cdecl GetTypeHash_63E0(const wchar_t* S);
struct Val63E0 {
    char Pad[28];
    Val63E0& operator=(const Val63E0& Other);
};
struct TPair63E0 {
    int HashNext;
    FString Key;
    Val63E0 Val;
};
struct TMap63E0 {
    TPair63E0* Pairs;
    int Num;
    int Max;
    int* Hash;
    int HashCount;
    Val63E0& Add(const wchar_t* InKey, const Val63E0& InValue);
    Val63E0& Set(const wchar_t* InKey, const Val63E0& InValue);
};
Val63E0& TMap63E0::Set(const wchar_t* InKey, const Val63E0& InValue) {
    if (0) {} else {
        for (int i = Hash[GetTypeHash_63E0(InKey) & (HashCount - 1)]; i != -1; i = Pairs[i].HashNext) {
            TPair63E0* Pair = &Pairs[i];
            if (Pair->Key == InKey) {
                Pairs[i].Val = InValue;
                return Pairs[i].Val;
            }
        }
    }
    return Add(InKey, InValue);
}
