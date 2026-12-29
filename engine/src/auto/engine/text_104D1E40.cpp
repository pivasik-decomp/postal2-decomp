/* Engine Shard B Wave 2 - 100.0% match */
class FString {
public:
    char pad[0xc];
    __declspec(dllimport) const wchar_t* operator*() const;
    __declspec(dllimport) int operator==(const FString& other) const;
};
extern "C" unsigned long __cdecl func_10469630(const wchar_t* s);
struct TPair {
    int HashNext;
    FString Key;
    int Value[7];
};
struct TMap {
    TPair* Pairs;
    int Num;
    int Max;
    int* Hash;
    int HashCount;
};
extern "C" void* __fastcall func_104D1E40(TMap* self, int edx, const FString* Key) {
    unsigned long h = func_10469630(**Key);
    for (int i = self->Hash[h & (self->HashCount - 1)]; i != -1; i = self->Pairs[i].HashNext) {
        if (self->Pairs[i].Key == *Key) {
            return &self->Pairs[i].Value;
        }
    }
    return 0;
}
