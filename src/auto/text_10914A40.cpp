
struct TMapA40 {
    void* Pairs;
    int Num;
    int Max;
    int* Hash;
    int HashCount;
    int GetNum() { return Num; }
    void Rehash();
    void Relax();
};
void TMapA40::Relax() {
    while (HashCount > GetNum() * 2 + 8)
        HashCount /= 2;
    Rehash();
}
