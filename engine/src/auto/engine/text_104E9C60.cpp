class __declspec(dllimport) UObject {
public:
    unsigned long GetIndex() const;
};
struct Pair104E9C60 {
    int Next;
    UObject* Key;
    void* Value;
};
struct S104E9C60 {
    Pair104E9C60* Pairs;
    int ArrayNum;
    int ArrayMax;
    int* Hash;
    int HashCount;
    void* func_104E9C60(UObject* const& Key);
};
void* S104E9C60::func_104E9C60(UObject* const& Key) {
    unsigned int h = Key ? Key->GetIndex() : 0;
    for (int i = Hash[h & (HashCount - 1)]; i != -1; i = Pairs[i].Next) {
        if (Pairs[i].Key == Key) {
            return Pairs[i].Value;
        }
    }
    return 0;
}
