struct S10495A90 {
    char pad[0x178]; void** Data; int Num;
    void* func_10495A90(int idx) const;
};
void* S10495A90::func_10495A90(int idx) const {
    return idx < Num ? Data[idx] : 0;
}
