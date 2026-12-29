
struct Arr5CB0 { int Data; int Num; int GetNum() { return Num; } };
struct It5CB0 { Arr5CB0* A; int Idx; int Valid(); };
int It5CB0::Valid() { return Idx < A->GetNum(); }
