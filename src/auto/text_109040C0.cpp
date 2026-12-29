
struct It40C0 {
    void* Arr; int Idx;
    It40C0(void* InArr);
};
It40C0::It40C0(void* InArr) : Arr(InArr), Idx(-1) { Idx++; }
