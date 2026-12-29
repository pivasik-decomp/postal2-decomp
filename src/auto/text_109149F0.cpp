
struct TMap9F0 {
    void* Pairs;
    int Num;
    int Max;
    int* Hash;
    int HashCount;
    int GetNum() { return Num; }
    void Rehash();
    void Relax();
};
void TMap9F0::Relax() {
    while (HashCount > GetNum() * 2 + 8)
        HashCount /= 2;
    Rehash();
}
