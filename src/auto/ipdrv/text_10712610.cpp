struct Arr {
    void* Data;
    int Num;
};
struct Iter {
    int Pad;
    Arr* A;
    int Index;
    int IsValid() const;
};
int Iter::IsValid() const {
    return Index < A->Num;
}
