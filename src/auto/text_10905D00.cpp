
struct Arr5D00 { int Data; int Num; int GetNum() { return Num; } };
struct It5D00 { int D; Arr5D00* A; int Idx; int Valid(); };
int It5D00::Valid() { return Idx < A->GetNum(); }
