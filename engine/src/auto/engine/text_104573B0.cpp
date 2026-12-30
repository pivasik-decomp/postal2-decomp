struct Pair104573B0 {
    int Next;
    unsigned short Key;
    unsigned short Value;
};
struct S104573B0 {
    Pair104573B0* Pairs;
    int ArrayNum;
    int ArrayMax;
    int* Hash;
    int HashCount;
    unsigned short* func_104573B0(const unsigned short& K);
};
unsigned short* S104573B0::func_104573B0(const unsigned short& K) {
    for (int i = Hash[K & (HashCount - 1)]; i != -1; i = Pairs[i].Next) {
        if (Pairs[i].Key == K) {
            return &Pairs[i].Value;
        }
    }
    return 0;
}
