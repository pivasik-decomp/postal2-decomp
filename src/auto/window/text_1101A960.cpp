struct S { char pad[252]; int f; int* Addr(); };
int* S::Addr() { return &f; }
