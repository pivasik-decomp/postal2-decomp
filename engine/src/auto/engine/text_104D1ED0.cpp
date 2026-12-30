extern "C" unsigned int __cdecl func_10469630(const wchar_t*);
class FString {
public:
    char pad[0x0c];
    __declspec(dllimport) const wchar_t* operator*() const;
    __declspec(dllimport) int operator==(const FString& Other) const;
};
struct Pair24 {
    int HashNext;
    FString Key;
    char Value[0x14];
};
struct Map24 {
    Pair24* Data;
    int ArrayNum;
    int ArrayMax;
    int* Hash;
    int HashCount;
    void* Find(const FString& Key);
};
void* Map24::Find(const FString& Key) {
    unsigned int h = func_10469630(*Key);
    int iHash = h & (HashCount - 1);
    for (int i = Hash[iHash]; i != -1; i = Data[i].HashNext) {
        if (Data[i].Key == Key)
            return &Data[i].Value;
    }
    return 0;
}
