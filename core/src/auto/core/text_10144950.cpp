struct Elem { int a, b, c; };
struct Arr { Elem* Data; };
struct Iter {
    Arr* A;
    int Idx;
    Elem* __thiscall func_10144950() const {
        return &A->Data[Idx];
    }
};
Elem* (Iter::*force_10144950)() const = &Iter::func_10144950;
