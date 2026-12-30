struct FMemStack {
    __declspec(dllimport) unsigned char* PushBytes(int AllocSize, int Alignment);
};
extern "C" FMemStack D_1091F5E0;
struct Sub54950 {
    char pad[0x1c];
    int Count;
    char pad2[0x2c - 0x20];
};
struct Owner54950 {
    char pad[0xd8];
    Sub54950* Items;
};
struct S10554950 {
    Owner54950* Owner;
    int Idx;
    int f08;
    int f0c;
    unsigned char* f10;
    int f14;
    int f18;
    S10554950* func_10554950(Owner54950* InOwner, int InIdx);
};
S10554950* S10554950::func_10554950(Owner54950* InOwner, int InIdx) {
    Owner = InOwner;
    Idx = InIdx;
    f08 = 0;
    f0c = 0;
    f10 = D_1091F5E0.PushBytes(InOwner->Items[InIdx].Count * 4, 8);
    f14 = 0;
    f18 = 0;
    return this;
}
