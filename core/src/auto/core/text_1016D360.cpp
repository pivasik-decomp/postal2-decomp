extern void** GPool;
struct S { int pad; int Index; void* Get() const; };
void* S::Get() const { return GPool[Index]; }
