
struct TMap9660 {
    void* Pairs; int Num; int Max; int* Hash; int HashCount;
    void PairsEmpty(int Slack);
    void Rehash();
    void Empty();
};
void TMap9660::Empty() {
    PairsEmpty(0);
    HashCount = 8;
    Rehash();
}
