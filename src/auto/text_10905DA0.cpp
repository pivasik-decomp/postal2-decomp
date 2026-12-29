
struct Arr5DA0 { int Data; int Num; int GetNum() { return Num; } };
struct It5DA0 { int D; Arr5DA0* A; int Idx; int Valid(); };
int It5DA0::Valid() { return Idx < A->GetNum(); }
