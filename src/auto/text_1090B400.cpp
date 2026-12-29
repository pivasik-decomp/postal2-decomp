
class FString {
public:
    int Data; int ArrayNum; int ArrayMax;
    __declspec(dllimport) int operator==(const FString& S) const;
};
extern "C" unsigned int __cdecl GetTypeHash_B400(const FString* S);
struct TPairB400 {
    int HashNext;
    FString Key;
    char Val;
    char Pad[19];
};
struct TMapB400 {
    TPairB400* Pairs;
    int Num;
    int Max;
    int* Hash;
    int HashCount;
    TPairB400* GetPair(int i);
    char* Find(const FString& Key);
};
char* TMapB400::Find(const FString& Key) {
    if (0) {} else {
        for (int i = Hash[GetTypeHash_B400(&Key) & (HashCount - 1)]; i != -1; i = GetPair(i)->HashNext) {
            if (GetPair(i)->Key == Key)
                return &GetPair(i)->Val;
        }
    }
    return 0;
}
