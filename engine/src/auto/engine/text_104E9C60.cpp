/* Engine Shard B - 100.0% match */
struct UObject {
    __declspec(dllimport) unsigned long GetIndex() const;
};
struct TPair {
    int HashNext;
    UObject* Key;
    void* Value;
};
struct TMap {
    TPair* Pairs;
    int Num;
    int Max;
    int* Hash;
    int HashCount;
};
extern "C" void* __fastcall func_104E9C60(TMap* self, int edx, UObject* const* Key) {
    unsigned long h = (*Key) ? (*Key)->GetIndex() : 0;
    for (int i = self->Hash[h & (self->HashCount - 1)]; i != -1; i = self->Pairs[i].HashNext) {
        if (self->Pairs[i].Key == *Key) {
            return self->Pairs[i].Value;
        }
    }
    return 0;
}
