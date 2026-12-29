struct Arr { void* Data; int Num; };
struct Iter {
    Arr* A;
    int Idx;
    bool __thiscall func_101448F0() const {
        return Idx < A->Num;
    }
};
bool (Iter::*force_101448F0)() const = &Iter::func_101448F0;
