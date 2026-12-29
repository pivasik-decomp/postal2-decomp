
class FString {
public:
    int Data; int ArrayNum; int ArrayMax;
    __declspec(dllimport) int operator==(const FString& S) const;
};
extern "C" unsigned int __cdecl GetTypeHash_B4B0(const FString* S);
struct TPairB4B0 {
    int HashNext;
    FString Key;
    char Val;
    char Pad[27];
};
struct TMapB4B0 {
    TPairB4B0* Pairs;
    int Num;
    int Max;
    int* Hash;
    int HashCount;
    char* Find(const FString& Key);
};
char* TMapB4B0::Find(const FString& Key) {
    if (0) {} else {
        for (int i = Hash[GetTypeHash_B4B0(&Key) & (HashCount - 1)]; i != -1; i = Pairs[i].HashNext) {
            TPairB4B0* Pair = &Pairs[i];
            if (Pair->Key == Key)
                return &Pairs[i].Val;
        }
    }
    return 0;
}
