// --- repacked from src/auto/engine/text_1058C5A0.cpp (0x1058C5A0) ---
class __declspec(dllimport) FString {
public:
    char pad[0x0c];
    const wchar_t* operator*() const;
    int operator==(const FString& Other) const;
};
extern int __cdecl appStrihash(const wchar_t* S);
struct Pair { int Next; FString Key; int Val; };
struct TMap1058C5A0 {
    Pair* Data; int Num; int Max; int* Hash; int HashCount;
    int* func_1058C5A0(const FString& Key);
};
int* TMap1058C5A0::func_1058C5A0(const FString& Key) {
    unsigned int h = appStrihash(*Key);
    for (int i = Hash[h & (HashCount - 1)]; i != -1; i = Data[i].Next) {
        if (Data[i].Key == Key)
            return &Data[i].Val;
    }
    return 0;
}
