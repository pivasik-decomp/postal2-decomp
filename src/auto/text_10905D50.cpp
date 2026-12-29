
struct Arr5D50 { int Data; int Num; int GetNum() { return Num; } };
struct It5D50 { int D; Arr5D50* A; int Idx; int Valid(); };
int It5D50::Valid() { return Idx < A->GetNum(); }
