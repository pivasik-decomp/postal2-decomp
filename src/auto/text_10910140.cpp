struct Pair {
    int H;
    int K;
    char Tail[28];
};
struct Arr { Pair* Data; };
struct It {
    int A; Arr* Array; int Index;
    int& Get();
};
int& It::Get() {
    Arr* p = Array;
    return p->Data[Index].K;
}
