
class __declspec(dllimport) FString {
public:
    FString(const FString& Other);
    const wchar_t* operator*() const;
    int operator==(const FString& Other) const;
    int d[3];
};
class __declspec(dllimport) FArray {
public:
    int Add(int Count, int ElementSize);
    void* Data; int ArrayNum; int ArrayMax;
};
extern "C" unsigned int __cdecl GetTypeHashStr(const wchar_t* S);
struct TPair { int HashNext; FString Key; FString Value; };
struct TMultiMapStr {
    FArray Pairs; int* Hash; int HashCount;
    void MultiFind(const FString& Key, FArray& Values);
};
void* operator new(unsigned int, void* p) { return p; }
void TMultiMapStr::MultiFind(const FString& Key, FArray& Values) {
    unsigned int h = GetTypeHashStr(*Key);
    int mask = HashCount - 1;
    for (int i = Hash[mask & h]; i != -1; i = ((TPair*)Pairs.Data)[i].HashNext) {
        if (((TPair*)Pairs.Data)[i].Key == Key) {
            int idx = Values.Add(1, sizeof(FString));
            new(&((FString*)Values.Data)[idx]) FString(((TPair*)Pairs.Data)[i].Value);
        }
    }
}
