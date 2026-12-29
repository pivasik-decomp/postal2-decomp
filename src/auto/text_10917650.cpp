struct Pair {
    int K;
    char Pad[12];
    int V;
    char Tail[24];
};
struct Arr { Pair* Data; };
struct It {
    int A; Arr* Array; int Index;
    int& Get();
};
int& It::Get() {
    Arr* p = Array;
    return p->Data[Index].V;
}
