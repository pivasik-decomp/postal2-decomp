
struct Arr5F10 { void* Get(int i); };
struct It5F10 { Arr5F10* A; int Idx; void* Deref(); };
void* It5F10::Deref() { return A->Get(Idx); }
